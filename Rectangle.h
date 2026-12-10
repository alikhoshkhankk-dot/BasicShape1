
#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "BasicShape.h"

class Rectangle : public BasicShape
{
private:
    double length;
    double width;

    // Invariant:
    // Length and width must be finite and positive.
    // Area must equal length * width.

public:
    Rectangle(double l, double w,
        const std::string& n = "Rectangle");

    double getLength() const;
    double getWidth() const;

    virtual void setLength(double l);
    virtual void setWidth(double w);

    void calcArea() override;
};

#endif
