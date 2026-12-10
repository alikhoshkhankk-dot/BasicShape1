#pragma once

#ifndef BASICSHAPE_H
#define BASICSHAPE_H

#include <string>
#include <stdexcept>
#include <cmath>

class BasicShape
{
private:
    double area;
    std::string name;

protected:
    // Only derived classes can change the area.
    void setArea(double newArea)
    {
        if (!std::isfinite(newArea) || newArea < 0)
        {
            throw std::invalid_argument("Invalid area.");
        }

        area = newArea;
    }

public:
    BasicShape(const std::string& shapeName);

    double getArea() const;
    std::string getName() const;

    void setName(const std::string& newName);

    virtual void calcArea() = 0;

    virtual ~BasicShape();
};

#endif
