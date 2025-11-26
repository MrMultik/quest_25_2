#include <iostream>
#include <string>
#include "cpu.h"
#include "disk.h"
#include "gpu.h"
#include "kbd.h"

int main() {
    setlocale(LC_ALL, "");
    std::string command;

    std::cout << "Симулятор работы компьютера" << std::endl;
    std::cout << "===========================" << std::endl;
    std::cout << "Доступные команды:" << std::endl;
    std::cout << "  input   - ввод данных с клавиатуры" << std::endl;
    std::cout << "  display - вывод данных на экран" << std::endl;
    std::cout << "  sum     - вычисление суммы" << std::endl;
    std::cout << "  save    - сохранение данных на диск" << std::endl;
    std::cout << "  load    - загрузка данных с диска" << std::endl;
    std::cout << "  exit    - выход из программы" << std::endl;
    std::cout << "===========================" << std::endl;

    while (true) {
        std::cout << "\nВведите команду: ";
        std::cin >> command;

        if (command == "input") {
            input();
        }
        else if (command == "display") {
            display();
        }
        else if (command == "sum") {
            compute();
        }
        else if (command == "save") {
            save();
        }
        else if (command == "load") {
            load();
        }
        else if (command == "exit") {
            std::cout << "Завершение работы программы." << std::endl;
            break;
        }
        else {
            std::cout << "Ошибка: неизвестная команда!" << std::endl;
            std::cout << "Используйте: input, display, sum, save, load, exit" << std::endl;
        }
    }

    return 0;
}