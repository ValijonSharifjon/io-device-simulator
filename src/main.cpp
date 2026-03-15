#include "cpu.h"
#include "driver.h"
#include "device.h"

int main() {

    Device device;
    Driver driver(device);
    CPU cpu(driver);

    cpu.run();
    
    return 0;
}