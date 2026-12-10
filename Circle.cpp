
#include "Circle.h"
#include <cmath>
#include <stdexcept>

Circle::Circle(double x, double y, double r,
    const std::string& n)
    : BasicShape(n), xCenter(x), yCenter(y), radius(r)
{
    if (!std::isfinite(x) || !std::isfinite(y))
    {
        throw std::invalid_argument("Circle center must be finite.");
    }

    if (!std::isfinite(r) || r <= 0)
    {
        throw std::invalid_argument("Radius must be positive.");
    }

    calcArea();
}

double Circle::getXCenter() const
{
    return xCenter;
}

double Circle::getYCenter() const
{
    return yCenter;
}

double Circle::getRadius() const
{
    return radius;
}

void Circle::setXCenter(double x)
{
    if (!std::isfinite(x))
    {
        throw std::invalid_argument("Invalid X center.");
    }

    xCenter = x;
}

void Circle::setYCenter(double y)
{
    if (!std::isfinite(y))
    {
        throw std::invalid_argument("Invalid Y center.");
    }

    yCenter = y;
}

void Circle::setRadius(double r)
{
    if (!std::isfinite(r) || r <= 0)
    {
        throw std::invalid_argument("Radius must be positive.");
    }

    const double pi = std::acos(-1.0);
    double newArea = pi * r * r;

    if (!std::isfinite(newArea))
    {
        throw std::invalid_argument("Circle area is too large.");
    }

    radius = r;
    calcArea();
}

void Circle::calcArea()
{
    const double pi = std::acos(-1.0);
    double newArea = pi * radius * radius;

    if (!std::isfinite(newArea))
    {
        throw std::invalid_argument("Circle area is too large.");
    }

    setArea(newArea);
}
