#include <cstdint>
#include "Bus.h"
#ifndef CPU_H
#define CPU_H

class CPU {
public:
	CPU(Bus* bus);
	void Reset();
	void Step();

private:
	Bus* bus;
	uint16_t ProgramCounter;
	uint8_t A, X, Y;
};
#endif
