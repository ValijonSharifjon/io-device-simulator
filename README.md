# IO Device Simulator

Mini project demonstrating how operating systems interact with I/O devices.

Concepts implemented:

- Canonical Device Model
- Device Controller
- Device Driver
- Polling
- Interrupts

Architecture:

CPU → Driver → Device Controller → Device

Device performs asynchronous work and notifies the driver using interrupts.