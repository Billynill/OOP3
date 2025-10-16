//
// Created by Рустам on 15.10.2025.
//

#ifndef OOP3_PENTAGON_H
#define OOP3_PENTAGON_H

#include "figure.h"
#include <vector>

class Pentagon : public Figure {
private:
    std::vector<Point> vertices;

public:
    Pentagon();
    Pentagon(const std::vector<Point>& points);
    Pentagon(const Pentagon& other);

    Point center() const override;
    double area() const override;
    void print(std::ostream& os) const override;
    void read(std::istream& is) override;

    Pentagon* clone() const override;
    bool operator==(const Figure& other) const override;

    Pentagon& operator=(const Pentagon& other);
    Pentagon& operator=(Pentagon&& other) noexcept;
};

#endif //OOP3_PENTAGON_H