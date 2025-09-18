#include <iostream>
#include <Bus.h>
#include <ROMLoader.h>
#include <CPU.h>

int main() {
    Bus nesBus;

    std::vector<uint8_t> HeaderedROM = readAllBytes("roms/1_Example.nes");
    nesBus.Load(HeaderedROM);

    CPU nesCPU(&nesBus);

    nesCPU.Reset();

    std::cout << "Emulator initialized and CPU reset." << std::endl;

    return 0;
}