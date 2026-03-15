#include "device.h"
#include <thread>
#include <chrono>

void Device::read(int block) {
    busy = true;

    std::thread([this, block]() {
        std::this_thread::sleep_for(std::chrono::seconds(2));

        int data = block * 2;
        busy = false;

        if (interrupt_handler) {
            interrupt_handler(data);
        }
    }).detach();
};
