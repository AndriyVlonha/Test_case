// Copyright (c) 2025 Andriy Vlonha
// All rights reserved.

#include "Rectangle.h"

Rectangle::Rectangle(const std::string& name, double width, double height)
    : width(width), height(height), name(name) {}

std::string Rectangle::getName() const {
    return name;
}

void Rectangle::setName(const std::string& newName) {
    name = newName;
}

double Rectangle::area() const {
    return width * height;
}

double Rectangle::perimeter() const {
    return 2.0 * (width + height);
}

bool Rectangle::isSquare() const {
    return width == height;
}
