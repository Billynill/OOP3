//
// Created by Рустам on 16.10.2025.
//

#ifndef LAB03_TRAPEZOID_H
#define LAB03_TRAPEZOID_H

#include "figure.h"
#include <vector>

class Trapezoid : public Figure {
private:
    std::vector<Point> vertices; // 4 точки: A, B, C, D

public:
    Trapezoid();
    Trapezoid(const std::vector<Point>& points);

    Trapezoid(const Trapezoid& other);
    Trapezoid& operator=(const Trapezoid& other);
    Trapezoid& operator=(Trapezoid&& other) noexcept;

    Point center() const override;
    double area() const override;
    void print(std::ostream& os) const override;
    void read(std::istream& is) override;
    Trapezoid* clone() const override;
    bool operator==(const Figure& other) const override;
};

#endif //LAB03_TRAPEZOID_H