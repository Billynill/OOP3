//
// Created by Рустам on 16.10.2025.
//
#include "trapezoid.h"
#include <stdexcept>

Trapezoid::Trapezoid() : vertices(4) {}

Trapezoid::Trapezoid(const std::vector<Point>& points) {
    if (points.size() != 4) {
        throw std::invalid_argument("Trapezoid must have exactly 4 vertices");
    }
    vertices = points;
}

Trapezoid::Trapezoid(const Trapezoid& other) : vertices(other.vertices) {}

Trapezoid& Trapezoid::operator=(const Trapezoid& other) {
    if (this != &other) vertices = other.vertices;
    return *this;
}

Trapezoid& Trapezoid::operator=(Trapezoid&& other) noexcept {
    if (this != &other) vertices = std::move(other.vertices);
    return *this;
}

Point Trapezoid::center() const {
    double sum_x = 0, sum_y = 0;
    for (const auto& p : vertices) {
        sum_x += p.x;
        sum_y += p.y;
    }
    return Point(sum_x / 4, sum_y / 4);
}

double Trapezoid::area() const {
    // Shoelace formula for quadrilateral
    double area = 0;
    for (int i = 0; i < 4; i++) {
        int j = (i + 1) % 4;
        area += vertices[i].x * vertices[j].y - vertices[j].x * vertices[i].y;
    }
    return std::abs(area) / 2.0;
}

void Trapezoid::print(std::ostream& os) const {
    for (size_t i = 0; i < vertices.size(); i++) {
        os << "(" << vertices[i].x << ", " << vertices[i].y << ")";
        if (i != vertices.size() - 1) os << " ";
    }
}

void Trapezoid::read(std::istream& is) {
    vertices.clear();
    for (int i = 0; i < 4; i++) {
        double x, y;
        is >> x >> y;
        vertices.emplace_back(x, y);
    }
}

Trapezoid* Trapezoid::clone() const {
    return new Trapezoid(*this);
}

bool Trapezoid::operator==(const Figure& other) const {
    const Trapezoid* t = dynamic_cast<const Trapezoid*>(&other);
    if (!t) return false;
    if (vertices.size() != t->vertices.size()) return false;
    for (size_t i = 0; i < vertices.size(); i++) {
        if (!(vertices[i] == t->vertices[i])) return false;
    }
    return true;
}