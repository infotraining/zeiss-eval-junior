#pragma once
#include <memory>
#include <vector>

class Shape
{
public:
    virtual double area() const = 0;
    virtual ~Shape() = default;
};

class Circle : public Shape
{
private:
    double radius;

public:
    explicit Circle(double radius)
        : radius(radius)
    { }

    double area() const override
    {
        return 3.14 * radius * radius;
    }
};

class Rectangle : public Shape
{
private:
    double width;
    double height;

public:
    explicit Rectangle(double width, double height)
        : width(width)
        , height(height)
    { }

    double area() const override
    {
        return width * height;
    }
};

double total_area(std::vector<std::unique_ptr<Shape>>& shapes){ }
