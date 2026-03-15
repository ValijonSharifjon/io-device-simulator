#include "cpu.h"
#include <iostream>

CPU::CPU(Driver& d) : driver(d) {}

void CPU::run() {
    
    std::cout << "CPU requesting disk read...\n";

    int data = driver.read_block(5);

    std::cout << "CPU received data: " << data << std::endl;
}