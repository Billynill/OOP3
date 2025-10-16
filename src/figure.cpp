//
// Created by Рустам on 15.10.2025.
//

#include "figure.h"

Figure::~Figure() = default;

std::ostream& operator<<(std::ostream& os, const Figure& fig) {
    fig.print(os);
    return os;
}

std::istream& operator>>(std::istream& is, Figure& fig) {
    fig.read(is);
    return is;
}