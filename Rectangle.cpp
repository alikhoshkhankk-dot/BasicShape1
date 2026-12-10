
#include "Rectangle.h"
#include <cmath>
#include <stdexcept>

// Constructor for the Rectangle class. Initializes length, width, and name, and calculates the area.
Rectangle::Rectangle(double l, double w,
    const std::string& n)
    : BasicShape(n), length(l), width(w)
{
    if (!std::isfinite(l) || l <= 0 ||
        !std::isfinite(w) || w <= 0)
    {
        throw std::invalid_argument(
            "Length and width must be positive.");
    }

	// Calculate the area after initializing length and width.
    double newArea = l * w;

    if (!std::isfinite(newArea))
    {
        throw std::invalid_argument("Rectangle area is too large.");
    }

    calcArea();
}

double Rectangle::getLength() const
{
    return length;
}

double Rectangle::getWidth() const
{
    return width;
}

void Rectangle::setLength(double l)
{
    if (!std::isfinite(l) || l <= 0)
    {
        throw std::invalid_argument("Length must be positive.");
    }
	// Calculate the new area before changing the length to ensure it remains valid.
    double newArea = l * width;

    if (!std::isfinite(newArea))
    {
        throw std::invalid_argument("Rectangle area is too large.");
    }

    length = l;
    calcArea();
}

void Rectangle::setWidth(double w)
{
    if (!std::isfinite(w) || w <= 0)
    {
        throw std::invalid_argument("Width must be positive.");
    }

    double newArea = length * w;

    if (!std::isfinite(newArea))
    {
        throw std::invalid_argument("Rectangle area is too large.");
    }

    width = w;
    calcArea();
}

void Rectangle::calcArea()
{
    double newArea = length * width;

    if (!std::isfinite(newArea))
    {
        throw std::invalid_argument("Rectangle area is too large.");
    }

    setArea(newArea);
}
