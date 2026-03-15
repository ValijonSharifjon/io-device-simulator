#pragma once
#include "device.h"

class Driver {
private:
    Device& device;
    int last_data = 0;

public:
    Driver(Device& dev);

    int read_block(int block);
};