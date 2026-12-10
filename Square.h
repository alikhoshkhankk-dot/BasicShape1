#pragma once

#ifndef SQUARE_H
#define SQUARE_H

#include "Rectangle.h"

class Square : public Rectangle
{
private:
    double side;

    // Invariant:
    // Side must be finite and positive.
    // Side, length, and width must always be equal.
    // Area must equal side * side.

public:
    Square(double s, const std::string& n = "Square");

    double getSide() const;

    void setSide(double s);

    void setLength(double l) override;
    void setWidth(double w) override;
};

#endif
