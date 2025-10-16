//
// Created by Рустам on 16.10.2025.
//

#ifndef LAB03_ROMB_H
#define LAB03_ROMB_H

#include "figure.h"
#include <vector>

class Romb : public Figure {
private:
    std::vector<Point> vertices; // 4 точки

public:
    Romb();
    Romb(const std::vector<Point>& points);

    Romb(const Romb& other);
    Romb& operator=(const Romb& other);
    Romb& operator=(Romb&& other) noexcept;

    Point center() const override;
    double area() const override;
    void print(std::ostream& os) const override;
    void read(std::istream& is) override;
    Romb* clone() const override;
    bool operator==(const Figure& other) const override;
};

#endif //LAB03_ROMB_H