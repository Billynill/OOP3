//
// Created by Рустам on 15.10.2025.
//

#include "pentagon.h"
#include <stdexcept>

Pentagon::Pentagon() : vertices(5) {}

Pentagon::Pentagon(const std::vector<Point>& points) {
    if (points.size() != 5) {
        throw std::invalid_argument("Pentagon must have exactly 5 vertices");
    }
    vertices = points;
}
Pentagon::Pentagon(const Pentagon& other) : vertices(other.vertices) {
}

Point Pentagon::center() const {
    double sum_x = 0, sum_y = 0;
    for (const auto& vertex : vertices) {
        sum_x += vertex.x;
        sum_y += vertex.y;
    }
    return Point(sum_x / 5, sum_y / 5);
}

double Pentagon::area() const {
    double area = 0;
    for (int i = 0; i < 5; i++) {
        int j = (i + 1) % 5;
        area += vertices[i].x * vertices[j].y - vertices[j].x * vertices[i].y;
    }
    return std::abs(area) / 2.0;
}

void Pentagon::print(std::ostream& os) const {
    for (size_t i = 0; i < vertices.size(); i++) {
        os << "(" << vertices[i].x << ", " << vertices[i].y << ")";
        if (i != vertices.size() - 1) os << " ";
    }
}

void Pentagon::read(std::istream& is) {
    vertices.clear();
    for (int i = 0; i < 5; i++) {
        double x, y;
        is >> x >> y;
        vertices.emplace_back(x, y);
    }
}

Pentagon* Pentagon::clone() const {
    return new Pentagon(*this);
}

bool Pentagon::operator==(const Figure& other) const {
    const Pentagon* otherPentagon = dynamic_cast<const Pentagon*>(&other);
    if (!otherPentagon) return false;

    if (vertices.size() != otherPentagon->vertices.size()) return false;

    for (size_t i = 0; i < vertices.size(); i++) {
        if (!(vertices[i] == otherPentagon->vertices[i])) return false;
    }
    return true;
}

Pentagon& Pentagon::operator=(const Pentagon& other) {
    if (this != &other) {
        vertices = other.vertices;
    }
    return *this;
}

Pentagon& Pentagon::operator=(Pentagon&& other) noexcept {
    if (this != &other) {
        vertices = std::move(other.vertices);
    }
    return *this;
}