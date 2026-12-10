#pragma once

#ifndef CIRCLE_H
#define CIRCLE_H

#include "BasicShape.h"

class Circle : public BasicShape
{
private:
    double xCenter;
    double yCenter;
    double radius;

    // Invariant:
    // Center coordinates must be finite.
    // Radius must be finite and greater than zero.
    // Area must equal PI * radius * radius.

public:
    Circle(double x, double y, double r,
        const std::string& n = "Circle");

    double getXCenter() const;
    double getYCenter() const;
    double getRadius() const;

    void setXCenter(double x);
    void setYCenter(double y);
    void setRadius(double r);

    void calcArea() override;
};

#endif
