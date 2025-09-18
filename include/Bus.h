#include <cstdint>
#include <vector>
#ifndef BUS_H
#define BUS_H

class Bus {
public:
	Bus();
	uint8_t Read(uint16_t Address);
	void Load(const std::vector<uint8_t>& file);

private:
	std::vector<uint8_t> RAM;
	std::vector<uint8_t> ROM;
	std::vector<uint8_t> Header;
};
#endif