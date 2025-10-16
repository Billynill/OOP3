//
// Created by Рустам on 15.10.2025.
//

#include "figure.h"
#include "pentagon.h"
#include "hexagon.h"
#include "octagon.h"
#include "array.h"
#include <iostream>
#include <memory>
#include <limits.h>

int main() {
    FigureArray figures;
    int choice;

    do {
        std::cout << "1. Добавить пятиугольник\n";
        std::cout << "2. Добавить шестиугольник\n";
        std::cout << "3. Добавить Восьмиугольник\n";
        std::cout << "4. Удалить фигуру\n";
        std::cout << "5. Вывести все фигуры\n";
        std::cout << "6. Вычислить всю область\n";
        std::cout << "7. Выход\n";
        std::cout << "Выберите свой вариант: ";

        if (!(std::cin >> choice)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            choice = -1;
        }

        switch (choice) {
            case 1: {
                std::cout << "Введите 5 вершин (x y для каждой): ";
                auto pentagon = std::make_unique<Pentagon>();
                if (std::cin >> *pentagon) {
                    figures.add(pentagon.release());
                } else {
                    std::cout << "Ошибка ввода! Убедитесь, что ввели 10 чисел (5 пар x y).\n";
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                }
                break;
            }
            case 2: {
                std::cout << "Введите 6 вершин (x y для каждой): ";
                auto hexagon = std::make_unique<Hexagon>();
                if (std::cin >> *hexagon) {
                    figures.add(hexagon.release());
                } else {
                    std::cout << "Ошибка ввода! Убедитесь, что ввели 12 чисел (6 пар x y).\n";
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                }
                break;
            }
            case 3: {
                std::cout << "Введите 8 вершин (x y для каждой): ";
                auto octagon = std::make_unique<Octagon>();
                if (std::cin >> *octagon) {
                    figures.add(octagon.release());
                } else {
                    std::cout << "Ошибка ввода! Убедитесь, что ввели 16 чисел (8 пар x y).\n";
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                }
                break;
            }
            case 4: {
                size_t index;
                std::cout << "Введите индекс для удаления: ";
                if (std::cin >> index) {
                    if (index < figures.size()) {
                        figures.remove(index);
                        std::cout << "Фигура удалена.\n";
                    } else {
                        std::cout << "Неправильный индекс.\n";
                    }
                } else {
                    std::cout << "Неверный формат индекса.\n";
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                }
                break;
            }
            case 5:
                figures.printAll();
                break;
            case 6:
                std::cout << "Общая арена: " << figures.totalArea() << "\n";
                break;
            case 7:
                std::cout << "Процесс завершен!\n";
                break;
            default:
                std::cout << "Неправильный выбор.\n";
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }

        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    } while (choice != 7);

    return 0;
}