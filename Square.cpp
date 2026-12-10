
#include "Square.h"
#include <cmath>
#include <stdexcept>

Square::Square(double s, const std::string& n)
    : Rectangle(s, s, n), side(s)
{
    if (!std::isfinite(s) || s <= 0)
    {
        throw std::invalid_argument(
            "Square side must be positive.");
    }
}

double Square::getSide() const
{
    return side;
}

// Set the side of the square and update length, width, and area accordingly.

void Square::setSide(double s)
{
    if (!std::isfinite(s) || s <= 0)
    {
        throw std::invalid_argument(
            "Square side must be positive.");
    }

    double newArea = s * s;

    if (!std::isfinite(newArea))
    {
        throw std::invalid_argument("Square area is too large.");
    }

    // Check the intermediate area before changing anything.
    double intermediateArea = s * side;

    if (!std::isfinite(intermediateArea))
    {
        throw std::invalid_argument(
            "Square dimensions are too large.");
    }

    // Use qualified calls to avoid recursive virtual calls.
    Rectangle::setLength(s);
    Rectangle::setWidth(s);

    side = s;

	// Calculate the new area after changing the dimensions.
}

void Square::setLength(double l)
{
    setSide(l);
}

void Square::setWidth(double w)
{
    setSide(w);
}
