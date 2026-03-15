#pragma once
#include <functional>

class Device {
public:
    bool busy = false;

    std::function<void(int)> interrupt_handler;

    void read(int block);
};