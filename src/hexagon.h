//
// Created by Рустам on 15.10.2025.
//

#ifndef OOP3_HEXAGON_H
#define OOP3_HEXAGON_H

#include "figure.h"
#include <vector>

class Hexagon : public Figure {
private:
    std::vector<Point> vertices;

public:
    Hexagon();
    Hexagon(const std::vector<Point>& points);
    Hexagon(const Hexagon& other);

    Point center() const override;
    double area() const override;
    void print(std::ostream& os) const override;
    void read(std::istream& is) override;

    Hexagon* clone() const override;
    bool operator==(const Figure& other) const override;

    Hexagon& operator=(const Hexagon& other);
    Hexagon& operator=(Hexagon&& other) noexcept;
};


#endif //OOP3_HEXAGON_H