//
// Created by Рустам on 15.10.2025.
//

#include "figure.h"
#include "trapezoid.h"
#include "romb.h"
#include "pentagon.h"
#include "array.h"
#include <iostream>
#include <memory>
#include <limits>

int main() {
    FigureArray figures;
    int choice;

    do {
        std::cout << "1. Добавить трапецию\n";
        std::cout << "2. Добавить ромб\n";
        std::cout << "3. Добавить пятиугольник\n";
        std::cout << "4. Удалить фигуру\n";
        std::cout << "5. Вывести все фигуры\n";
        std::cout << "6. Вычислить общую площадь\n";
        std::cout << "7. Выход\n";
        std::cout << "Выберите вариант (1–7): ";

        if (!(std::cin >> choice)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            choice = -1;
        }

        switch (choice) {
            case 1: {
                std::cout << "Введите 4 вершины трапеции (x y для каждой, всего 8 чисел): ";
                auto fig = std::make_unique<Trapezoid>();
                if (std::cin >> *fig) {
                    figures.add(fig.release());
                    std::cout << "Трапеция добавлена.\n";
                } else {
                    std::cout << "Ошибка: введите ровно 8 чисел (4 пары x y).\n";
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                }
                break;
            }
            case 2: {
                std::cout << "Введите 4 вершины ромба (x y для каждой, всего 8 чисел): ";
                auto fig = std::make_unique<Romb>();
                if (std::cin >> *fig) {
                    figures.add(fig.release());
                    std::cout << "Ромб добавлен.\n";
                } else {
                    std::cout << "Ошибка: введите ровно 8 чисел (4 пары x y).\n";
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                }
                break;
            }
            case 3: {
                std::cout << "Введите 5 вершин пятиугольника (x y для каждой, всего 10 чисел): ";
                auto fig = std::make_unique<Pentagon>();
                if (std::cin >> *fig) {
                    figures.add(fig.release());
                    std::cout << "Пятиугольник добавлен.\n";
                } else {
                    std::cout << "Ошибка: введите ровно 10 чисел (5 пар x y).\n";
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                }
                break;
            }
            case 4: {
                if (figures.size() == 0) {
                    std::cout << "Массив пуст. Удалять нечего.\n";
                    break;
                }
                std::cout << "Введите индекс фигуры для удаления (от 0 до " << figures.size() - 1 << "): ";
                size_t index;
                if (std::cin >> index) {
                    if (index < figures.size()) {
                        figures.remove(index);
                        std::cout << "Фигура удалена.\n";
                    } else {
                        std::cout << "Ошибка: индекс " << index << " вне допустимого диапазона.\n";
                    }
                } else {
                    std::cout << "Ошибка: введите целое число.\n";
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                }
                break;
            }
            case 5:
                if (figures.size() == 0) {
                    std::cout << "Нет фигур для отображения.\n";
                } else {
                    figures.printAll();
                }
                break;
            case 6:
                std::cout << "Общая площадь всех фигур: " << figures.totalArea() << "\n";
                break;
            case 7:
                std::cout << "Программа завершена.\n";
                break;
            default:
                if (choice != -1) {
                    std::cout << "Неверный выбор. Введите число от 1 до 7.\n";
                }
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }

    } while (choice != 7);

    return 0;
}