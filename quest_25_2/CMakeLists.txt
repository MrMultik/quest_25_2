cmake_minimum_required(VERSION 3.12)
project(quest_25_2)

# Установка стандарта C++
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Включение директории с заголовочными файлами
include_directories(include)

# Добавьте источник в исполняемый файл этого проекта.
add_executable(quest_25_2
    "src/main.cpp"
    "src/cpu.cpp"
    "src/ram.cpp"
    "src/disk.cpp"
    "src/gpu.cpp"
    "src/kbd.cpp"
)