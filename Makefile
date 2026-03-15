CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++17

TARGET = io-simulator
SRCS = src/main.cpp src/cpu.cpp src/driver.cpp src/device.cpp

all:
	${CXX} ${CXXFLAGS} ${SRCS} -o ${TARGET}

clean: 
	rm -f ${TARGET}