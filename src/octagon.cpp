//
// Created by Рустам on 15.10.2025.
//

#include "octagon.h"
#include <stdexcept>

Octagon::Octagon() : vertices(8) {}

Octagon::Octagon(const std::vector<Point>& points) {
    if (points.size() != 8) {
        throw std::invalid_argument("Octagon must have exactly 8 vertices");
    }
    vertices = points;
}
Octagon::Octagon(const Octagon& other) : vertices(other.vertices) {
}

Point Octagon::center() const {
    double sum_x = 0, sum_y = 0;
    for (const auto& vertex : vertices) {
        sum_x += vertex.x;
        sum_y += vertex.y;
    }
    return Point(sum_x / 8, sum_y / 8);
}

double Octagon::area() const {
    double area = 0;
    for (int i = 0; i < 8; i++) {
        int j = (i + 1) % 8;
        area += vertices[i].x * vertices[j].y - vertices[j].x * vertices[i].y;
    }
    return std::abs(area) / 2.0;
}

void Octagon::print(std::ostream& os) const {
    for (size_t i = 0; i < vertices.size(); i++) {
        os << "(" << vertices[i].x << ", " << vertices[i].y << ")";
        if (i != vertices.size() - 1) os << " ";
    }
}

void Octagon::read(std::istream& is) {
    vertices.clear();
    for (int i = 0; i < 8; i++) {
        double x, y;
        is >> x >> y;
        vertices.emplace_back(x, y);
    }
}

Octagon* Octagon::clone() const {
    return new Octagon(*this);
}

bool Octagon::operator==(const Figure& other) const {
    const Octagon* otherOctagon = dynamic_cast<const Octagon*>(&other);
    if (!otherOctagon) return false;

    if (vertices.size() != otherOctagon->vertices.size()) return false;

    for (size_t i = 0; i < vertices.size(); i++) {
        if (!(vertices[i] == otherOctagon->vertices[i])) return false;
    }
    return true;
}

Octagon& Octagon::operator=(const Octagon& other) {
    if (this != &other) {
        vertices = other.vertices;
    }
    return *this;
}

Octagon& Octagon::operator=(Octagon&& other) noexcept {
    if (this != &other) {
        vertices = std::move(other.vertices);
    }
    return *this;
}