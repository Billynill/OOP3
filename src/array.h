//
// Created by Рустам on 15.10.2025.
//

#ifndef OOP3_ARRAY_H
#define OOP3_ARRAY_H


#include "figure.h"
#include <vector>

class FigureArray {
private:
    std::vector<Figure*> figures;

public:
    FigureArray() = default;
    ~FigureArray();

    // Rule of five
    FigureArray(const FigureArray& other);
    FigureArray(FigureArray&& other) noexcept;
    FigureArray& operator=(const FigureArray& other);
    FigureArray& operator=(FigureArray&& other) noexcept;

    void add(Figure* figure);
    void remove(size_t index);
    double totalArea() const;
    size_t size() const;
    Figure* operator[](size_t index) const;

    void printAll() const;
};


#endif //OOP3_ARRAY_H