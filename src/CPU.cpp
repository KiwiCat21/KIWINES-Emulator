#include <vector>
#include <cstdint>
#include "ROMLoader.h"
#include <CPU.h>
#include <Bus.h>

CPU::CPU(Bus* bus) : bus(bus) {};

void CPU::Reset() {

	uint8_t PCL = bus->Read(0xFFFC);
	uint8_t PCH = bus->Read(0xFFFD);

	ProgramCounter = (uint16_t)((PCH * 0x100) + PCL);
}

//this is for a test