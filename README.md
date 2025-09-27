# MAI-OOP-1

Вариант - 14

[Документ со всеми вариантами](https://github.com/DVDemon/mai_oop_examples_public/blob/main/homeworks/2025_%D0%9B%D0%A0_%D0%9E%D0%9E%D0%9F_1.pdf)

## Структура проекта

- `lib/` - исходный код библиотеки с необходимой функцией
- `tests/` - unit-тесты с использованием Google Test
- `CMakeLists.txt` - конфигурация CMake

## Сборка и запуск

```bash
# Создание директории для сборки
mkdir build
cd build

# Конфигурация CMake
cmake ..

# Сборка проекта
make

# Запуск основной программы
./replace_every_nth_char_exe

# Запуск тестов
./tests/unit
