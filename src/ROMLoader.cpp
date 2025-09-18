// ROMLoader.cpp
// Provides functions for reading and loading NES ROM files
// Uses standard C++ file streams for input
// Called by the main emulator loop to initialize program memory

#include <vector>
#include <fstream>
#include <cstdint>
#include <iostream>
#include "ROMLoader.h"

//Function that returns a vector of unsigned chars from a file 'fileName'
std::vector<uint8_t> readAllBytes(const std::string& fileName) {
	std::ifstream file(fileName, std::ios::binary | std::ios::ate);
	if (!file.is_open()) {
		throw std::runtime_error("Cannot open file" + fileName);
	}

	std::streamsize size = file.tellg(); // Returns cursor position, ie file size
	file.seekg(0, std::ios::beg); // Moves cursor back to beginning of file with an offset of 0

	std::vector<uint8_t> buffer(size); // Creates vector buffer of size size

	if (!file.read(reinterpret_cast<char*>(buffer.data()), size)) {
		throw std::runtime_error("Cannot read file");
	}
	return buffer;
}