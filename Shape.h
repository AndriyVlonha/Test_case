// Copyright (c) 2025 Andriy Vlonha
// All rights reserved.

#pragma once

class Shape {
public:
    virtual ~Shape() = default;

    virtual double area() const = 0;
    virtual double perimeter() const = 0;
};
