// Copyright (c) 2025 Andriy Vlonha
// All rights reserved.

#pragma once
#include <string>
#include "Shape.h"


class Rectangle : public Shape {
public:
    double width;   
    double height;  

private:
    std::string name; 

public:
    Rectangle(const std::string& name, double width, double height);

    std::string getName() const;
    void setName(const std::string& newName);

    double area() const override;
    double perimeter() const override;
    bool isSquare() const;
};
