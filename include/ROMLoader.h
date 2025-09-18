#ifndef ROMLOADER_H
#define ROMLOADER_H

#include <vector>
#include <string>

std::vector<uint8_t> readAllBytes(const std::string& fileName);

#endif