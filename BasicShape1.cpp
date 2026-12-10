
#include <iostream>
#include <cmath>
#include <stdexcept>

#include "BasicShape.h"
#include "Circle.h"
#include "Rectangle.h"
#include "Square.h"

using namespace std;

// Function to display the name and area of each shape in the array.

void showShapes(BasicShape* shapes[], int size)
{
    cout << "\n===== ALL SHAPES =====\n";

    for (int i = 0; i < size; i++)
    {
        shapes[i]->calcArea();

        cout << "Name: " << shapes[i]->getName() << endl;
        cout << "Area: " << shapes[i]->getArea() << endl;
        cout << "----------------------\n";
    }
}

int main()

// Main function to test the BasicShape, Circle, Rectangle, and Square classes.
{
    try
    {
        cout << "BASIC SHAPES PROJECT\n";

        // Create two Circle objects.
        Circle circle1(0.0, 0.0, 3.0, "Circle One");
        Circle circle2(2.0, 4.0, 5.0, "Circle Two");

        // Create two Rectangle objects.
        Rectangle rectangle1(4.0, 6.0, "Rectangle One");
        Rectangle rectangle2(3.0, 8.0, "Rectangle Two");

        // Create one Square object.
        Square square1(4.0, "Square One");

        // Store all five objects in a BasicShape pointer array.
        BasicShape* shapes[5] =
        {
            &circle1,
            &circle2,
            &rectangle1,
            &rectangle2,
            &square1
        };

        // Test polymorphism.
        showShapes(shapes, 5);

        // Test Circle setters.
        cout << "\n===== CIRCLE SETTER TEST =====\n";

        double oldCircleArea = circle1.getArea();

        circle1.setRadius(6.0);

        cout << "New radius: " << circle1.getRadius() << endl;
        cout << "New area: " << circle1.getArea() << endl;

        cout << "Area changed: "
            << (circle1.getArea() != oldCircleArea ? "PASS" : "FAIL")
            << endl;

        // Changing the center should not change the area.
        double areaBeforeCenterChange = circle1.getArea();

        circle1.setXCenter(10.0);
        circle1.setYCenter(12.0);

        cout << "Area unchanged after center change: "
            << (fabs(circle1.getArea() - areaBeforeCenterChange) < 1e-9
                ? "PASS" : "FAIL") << endl;

        // Test Rectangle setters.
        cout << "\n===== RECTANGLE SETTER TEST =====\n";

        rectangle1.setLength(10.0);

        cout << "Length: " << rectangle1.getLength() << endl;
        cout << "Area after length change: "
            << rectangle1.getArea() << endl;

        rectangle1.setWidth(5.0);

        cout << "Width: " << rectangle1.getWidth() << endl;
        cout << "Area after width change: "
            << rectangle1.getArea() << endl;

        // Test Square setter.
        cout << "\n===== SQUARE SETTER TEST =====\n";

        square1.setSide(7.0);

        cout << "Side: " << square1.getSide() << endl;
        cout << "Length: " << square1.getLength() << endl;
        cout << "Width: " << square1.getWidth() << endl;
        cout << "Area: " << square1.getArea() << endl;

        // Test Square through a Rectangle pointer.
        cout << "\n===== SQUARE THROUGH RECTANGLE POINTER =====\n";

        Rectangle* rectanglePointer = &square1;

        rectanglePointer->setWidth(9.0);

        cout << "Side: " << square1.getSide() << endl;
        cout << "Length: " << square1.getLength() << endl;
        cout << "Width: " << square1.getWidth() << endl;
        cout << "Area: " << square1.getArea() << endl;

        bool squarePointerTest =
            square1.getSide() == 9.0 &&
            square1.getLength() == 9.0 &&
            square1.getWidth() == 9.0 &&
            fabs(square1.getArea() - 81.0) < 1e-9;

        cout << "Square pointer test: "
            << (squarePointerTest ? "PASS" : "FAIL") << endl;

        // Test Square through a Rectangle reference.
        cout << "\n===== SQUARE THROUGH RECTANGLE REFERENCE =====\n";

        Rectangle& rectangleReference = square1;

        rectangleReference.setLength(6.0);

        cout << "Side: " << square1.getSide() << endl;
        cout << "Length: " << square1.getLength() << endl;
        cout << "Width: " << square1.getWidth() << endl;
        cout << "Area: " << square1.getArea() << endl;

        // Test invalid Circle radius.
        cout << "\n===== INVALID INPUT TESTS =====\n";

        double oldRadius = circle1.getRadius();
        double oldArea = circle1.getArea();

        try
        {
            circle1.setRadius(-5.0);
        }
        catch (const invalid_argument& error)
        {
            cout << "Circle error: " << error.what() << endl;
        }

        cout << "Circle radius unchanged: "
            << (circle1.getRadius() == oldRadius ? "PASS" : "FAIL")
            << endl;

        cout << "Circle area unchanged: "
            << (circle1.getArea() == oldArea ? "PASS" : "FAIL")
            << endl;

        // Test invalid Rectangle width.
        double oldWidth = rectangle1.getWidth();
        double oldRectangleArea = rectangle1.getArea();

        try
        {
            rectangle1.setWidth(0.0);
        }
        catch (const invalid_argument& error)
        {
            cout << "Rectangle error: " << error.what() << endl;
        }

        cout << "Rectangle width unchanged: "
            << (rectangle1.getWidth() == oldWidth ? "PASS" : "FAIL")
            << endl;

        cout << "Rectangle area unchanged: "
            << (rectangle1.getArea() == oldRectangleArea ? "PASS" : "FAIL")
            << endl;

        // Test invalid Square change through Rectangle pointer.
        double oldSide = square1.getSide();
        double oldSquareArea = square1.getArea();

        try
        {
            rectanglePointer->setLength(-3.0);
        }
        catch (const invalid_argument& error)
        {
            cout << "Square error: " << error.what() << endl;
        }

        cout << "Square side unchanged: "
            << (square1.getSide() == oldSide ? "PASS" : "FAIL")
            << endl;

        cout << "Square area unchanged: "
            << (square1.getArea() == oldSquareArea ? "PASS" : "FAIL")
            << endl;

        // Test invalid constructors.
        cout << "\n===== CONSTRUCTOR VALIDATION =====\n";

        try
        {
            Circle invalidCircle(0.0, 0.0, 0.0);
        }
        catch (const invalid_argument& error)
        {
            cout << "Invalid circle rejected: "
                << error.what() << endl;
        }

        try
        {
            Rectangle invalidRectangle(-2.0, 5.0);
        }
        catch (const invalid_argument& error)
        {
            cout << "Invalid rectangle rejected: "
                << error.what() << endl;
        }

        try
        {
            Square invalidSquare(-4.0);
        }
        catch (const invalid_argument& error)
        {
            cout << "Invalid square rejected: "
                << error.what() << endl;
        }

        // Test blank name.
        try
        {
            Circle unnamedCircle(0.0, 0.0, 2.0, "   ");
        }
        catch (const invalid_argument& error)
        {
            cout << "Blank name rejected: "
                << error.what() << endl;
        }

        // Test a very small positive dimension.
        cout << "\n===== SMALL DIMENSION TEST =====\n";

        Rectangle smallRectangle(0.001, 0.002, "Small Rectangle");

        cout << "Small rectangle area: "
            << smallRectangle.getArea() << endl;

        cout << "Small dimension test: "
            << (fabs(smallRectangle.getArea() - 0.000002) < 1e-12
                ? "PASS" : "FAIL") << endl;

        // Test area consistency.
        cout << "\n===== AREA CONSISTENCY TEST =====\n";

        double expectedArea =
            square1.getSide() * square1.getSide();

        double actualArea = square1.getArea();

        cout << "Expected area: " << expectedArea << endl;
        cout << "Actual area: " << actualArea << endl;

        cout << "Area consistency: "
            << (fabs(expectedArea - actualArea) < 1e-9
                ? "PASS" : "FAIL") << endl;

        cout << "\n===== PROGRAM FINISHED =====\n";
    }
    catch (const exception& error)
    {
        cout << "Program error: " << error.what() << endl;
        return 1;
    }

    return 0;
}
