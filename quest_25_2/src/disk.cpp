#include <fstream>
#include <iostream>
#include "disk.h"
#include "ram.h"

void save() {
    int buffer[8];
    read(buffer);

    std::ofstream file("data.txt");
    if (file.is_open()) {
        for (int i = 0; i < 8; ++i) {
            file << buffer[i] << " ";
        }
        file.close();
        std::cout << "Данные сохранены в файл data.txt" << std::endl;
    }
    else {
        std::cout << "Ошибка: не удалось открыть файл для записи!" << std::endl;
    }
}

void load() {
    int buffer[8] = { 0 };

    std::ifstream file("data.txt");
    if (file.is_open()) {
        for (int i = 0; i < 8; ++i) {
            if (!(file >> buffer[i])) {
                buffer[i] = 0;
            }
        }
        file.close();

        write(buffer);
        std::cout << "Данные загружены из файла data.txt" << std::endl;
    }
    else {
        std::cout << "Ошибка: не удалось открыть файл для чтения!" << std::endl;
    }
}