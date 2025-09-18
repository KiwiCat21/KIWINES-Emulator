#include <cstdint>
#include <Bus.h>
#include <algorithm>

Bus::Bus() : RAM(0x800, 0), ROM(0x8000, 0), Header(0x10, 0) {}

uint8_t Bus::Read(uint16_t Address) {
	if (Address < 0x800) {
		return RAM[Address];
	}
	else if (Address <= 0x1FFF) {
		return RAM[Address % 0x800];
	}
	else if (Address >= 0x8000) {
		return ROM[Address - 0x8000];
	}
	else {
		return 0;
	}
}

void Bus::Load(const std::vector<uint8_t>& file) {
	// Copy header (first 16 bytes)
	std::copy(file.begin(), file.begin() + 0x10, Header.begin());

	// Copy PRG-ROM (next 32 KB)
	std::copy(file.begin() + 0x10, file.begin() + 0x10 + 0x8000, ROM.begin());
}
