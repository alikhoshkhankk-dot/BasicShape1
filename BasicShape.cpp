
#include "BasicShape.h"

BasicShape::BasicShape(const std::string& shapeName)
    : area(0.0), name(shapeName)
{
    if (name.find_first_not_of(" \t\n\r") == std::string::npos)
    {
        throw std::invalid_argument("Name cannot be blank.");
    }
}

double BasicShape::getArea() const
{
    return area;
}

std::string BasicShape::getName() const
{
    return name;
}

void BasicShape::setName(const std::string& newName)
{
    if (newName.find_first_not_of(" \t\n\r") == std::string::npos)
    {
        throw std::invalid_argument("Name cannot be blank.");
    }

    name = newName;
}

BasicShape::~BasicShape()
{
}
