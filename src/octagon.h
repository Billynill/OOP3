//
// Created by Рустам on 15.10.2025.
//

#ifndef OOP3_OCTAGON_H
#define OOP3_OCTAGON_H


#include "figure.h"
#include <vector>

class Octagon : public Figure {
private:
    std::vector<Point> vertices;

public:
    Octagon();
    Octagon(const std::vector<Point>& points);
    Octagon(const Octagon& other);

    Point center() const override;
    double area() const override;
    void print(std::ostream& os) const override;
    void read(std::istream& is) override;

    Octagon* clone() const override;
    bool operator==(const Figure& other) const override;

    Octagon& operator=(const Octagon& other);
    Octagon& operator=(Octagon&& other) noexcept;
};


#endif //OOP3_OCTAGON_H