#include <iostream>
#include "gpu.h"
#include "ram.h"

void display() {
    int buffer[8];
    read(buffer);

    std::cout << "Данные в оперативной памяти: ";
    for (int i = 0; i < 8; ++i) {
        std::cout << buffer[i] << " ";
    }
    std::cout << std::endl;
}