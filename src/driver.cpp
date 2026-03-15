#include "driver.h"
#include <iostream>
#include <thread>

Driver::Driver(Device& dev) : device(dev) {}

int Driver::read_block(int block) {
    
    bool finished = false;

    device.interrupt_handler = [&](int data) {
        std::cout << "Interrupt received from device\n";
        last_data = data;
        finished = true;
    };

    device.read(block);

    while (!finished) {
        std::cout << "Driver waiting...\n";
        std::this_thread::sleep_for(std::chrono::milliseconds(500));
    }

    return last_data;
}