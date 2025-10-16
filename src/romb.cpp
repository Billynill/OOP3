//
// Created by Рустам on 16.10.2025.
//

#include "romb.h"
#include <stdexcept>
#include <iostream>

Romb::Romb() : vertices(4) {}

Romb::Romb(const std::vector<Point>& points) {
    if (points.size() != 4) {
        throw std::invalid_argument("Rhombus must have exactly 4 vertices");
    }
    vertices = points;
}

Romb::Romb(const Romb& other) : vertices(other.vertices) {}

Romb& Romb::operator=(const Romb& other) {
    if (this != &other) vertices = other.vertices;
    return *this;
}

Romb& Romb::operator=(Romb&& other) noexcept {
    if (this != &other) vertices = std::move(other.vertices);
    return *this;
}

Point Romb::center() const {
    double sum_x = 0, sum_y = 0;
    for (const auto& p : vertices) {
        sum_x += p.x;
        sum_y += p.y;
    }
    return Point(sum_x / 4, sum_y / 4);
}

double Romb::area() const {
    // Площадь ромба = |d1 × d2| / 2, но проще использовать shoelace
    double area = 0;
    for (int i = 0; i < 4; i++) {
        int j = (i + 1) % 4;
        area += vertices[i].x * vertices[j].y - vertices[j].x * vertices[i].y;
    }
    return std::abs(area) / 2.0;
}

void Romb::print(std::ostream& os) const {
    for (size_t i = 0; i < vertices.size(); i++) {
        os << "(" << vertices[i].x << ", " << vertices[i].y << ")";
        if (i != vertices.size() - 1) os << " ";
    }
}

void Romb::read(std::istream& is) {
    vertices.clear();
    for (int i = 0; i < 4; i++) {
        double x, y;
        is >> x >> y;
        vertices.emplace_back(x, y);
    }
}

Romb* Romb::clone() const {
    return new Romb(*this);
}

bool Romb::operator==(const Figure& other) const {
    const Romb* r = dynamic_cast<const Romb*>(&other);
    if (!r) return false;
    if (vertices.size() != r->vertices.size()) return false;
    for (size_t i = 0; i < vertices.size(); i++) {
        if (!(vertices[i] == r->vertices[i])) return false;
    }
    return true;
}