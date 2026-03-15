#pragma once
#include "driver.h"

class CPU {
private:
    Driver& driver;

public:
    CPU(Driver& d);

    void run();
};