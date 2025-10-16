//
// Created by Рустам on 15.10.2025.
//

#include "array.h"
#include <iostream>

FigureArray::~FigureArray() {
    for (auto fig : figures) {
        delete fig;
    }
}

FigureArray::FigureArray(const FigureArray& other) {
    for (auto fig : other.figures) {
        figures.push_back(fig->clone());
    }
}

FigureArray::FigureArray(FigureArray&& other) noexcept {
    figures = std::move(other.figures);
    other.figures.clear();
}

FigureArray& FigureArray::operator=(const FigureArray& other) {
    if (this != &other) {
        for (auto fig : figures) {
            delete fig;
        }
        figures.clear();

        for (auto fig : other.figures) {
            figures.push_back(fig->clone());
        }
    }
    return *this;
}

FigureArray& FigureArray::operator=(FigureArray&& other) noexcept {
    if (this != &other) {
        for (auto fig : figures) {
            delete fig;
        }
        figures = std::move(other.figures);
        other.figures.clear();
    }
    return *this;
}

void FigureArray::add(Figure* figure) {
    figures.push_back(figure);
}

void FigureArray::remove(size_t index) {
    if (index < figures.size()) {
        delete figures[index];
        figures.erase(figures.begin() + index);
    }
}

double FigureArray::totalArea() const {
    double total = 0;
    for (auto fig : figures) {
        total += fig->area();
    }
    return total;
}

size_t FigureArray::size() const {
    return figures.size();
}

Figure* FigureArray::operator[](size_t index) const {
    return figures[index];
}

void FigureArray::printAll() const {
    for (size_t i = 0; i < figures.size(); i++) {
        std::cout << "Figure " << i + 1 << ":\n";
        std::cout << "  Vertices: " << *figures[i] << "\n";
        std::cout << "  Center: (" << figures[i]->center().x << ", "
                  << figures[i]->center().y << ")\n";
        std::cout << "  Area: " << figures[i]->area() << "\n\n";
    }
}