//
// Created by Рустам on 15.10.2025.
//

#include "hexagon.h"
#include <stdexcept>

Hexagon::Hexagon() : vertices(6) {}

Hexagon::Hexagon(const std::vector<Point>& points) {
    if (points.size() != 6) {
        throw std::invalid_argument("Hexagon must have exactly 6 vertices");
    }
    vertices = points;
}
Hexagon::Hexagon(const Hexagon& other) : vertices(other.vertices) {
}

Point Hexagon::center() const {
    double sum_x = 0, sum_y = 0;
    for (const auto& vertex : vertices) {
        sum_x += vertex.x;
        sum_y += vertex.y;
    }
    return Point(sum_x / 6, sum_y / 6);
}

double Hexagon::area() const {
    double area = 0;
    for (int i = 0; i < 6; i++) {
        int j = (i + 1) % 6;
        area += vertices[i].x * vertices[j].y - vertices[j].x * vertices[i].y;
    }
    return std::abs(area) / 2.0;
}

void Hexagon::print(std::ostream& os) const {
    for (size_t i = 0; i < vertices.size(); i++) {
        os << "(" << vertices[i].x << ", " << vertices[i].y << ")";
        if (i != vertices.size() - 1) os << " ";
    }
}

void Hexagon::read(std::istream& is) {
    vertices.clear();
    for (int i = 0; i < 6; i++) {
        double x, y;
        is >> x >> y;
        vertices.emplace_back(x, y);
    }
}

Hexagon* Hexagon::clone() const {
    return new Hexagon(*this);
}

bool Hexagon::operator==(const Figure& other) const {
    const Hexagon* otherHexagon = dynamic_cast<const Hexagon*>(&other);
    if (!otherHexagon) return false;

    if (vertices.size() != otherHexagon->vertices.size()) return false;

    for (size_t i = 0; i < vertices.size(); i++) {
        if (!(vertices[i] == otherHexagon->vertices[i])) return false;
    }
    return true;
}

Hexagon& Hexagon::operator=(const Hexagon& other) {
    if (this != &other) {
        vertices = other.vertices;
    }
    return *this;
}

Hexagon& Hexagon::operator=(Hexagon&& other) noexcept {
    if (this != &other) {
        vertices = std::move(other.vertices);
    }
    return *this;
}