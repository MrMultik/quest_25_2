#include <iostream>
#include "kbd.h"
#include "ram.h"

void input() {
    int buffer[8];

    std::cout << "Введите 8 чисел через пробел: ";
    for (int i = 0; i < 8; ++i) {
        std::cin >> buffer[i];
    }

    write(buffer);
    std::cout << "Данные записаны в оперативную память" << std::endl;
}