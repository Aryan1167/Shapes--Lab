// Shapes_Lab.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cassert>
#include <cmath>
using namespace std;

#define PI 3.141592653589793

class Shape {
public:
    virtual double getArea() = 0;
    virtual double getPerimeter() = 0;
};

class Circle : public Shape {
    double r;
public:
    Circle(double r) : r(r) {}
    double getArea() { return PI * r * r; }
    double getPerimeter() { return 2 * PI * r; }
};

class Rectangle : public Shape {
protected:
    double l, w;
public:
    Rectangle(double l, double w) : l(l), w(w) {}
    double getArea() { return l * w; }
    double getPerimeter() { return 2 * (l + w); }
};

class Square : public Rectangle {
public:
    Square(double s) : Rectangle(s, s) {}
};

class RightTriangle : public Shape {
protected:
    double b, h;
public:
    RightTriangle(double b, double h) : b(b), h(h) {}
    double getArea() { return 0.5 * b * h; }
    double getPerimeter() { return b + h + sqrt(b * b + h * h); }
};

class IsoscelesRightTriangle : public RightTriangle {
public:
    IsoscelesRightTriangle(double s) : RightTriangle(s, s) {}
};

void printAreaToScreen(Shape* s) {
    cout << "Area: " << s->getArea() << endl;
}

int main() {
    Circle c(3);
    Rectangle r(4, 5);
    Square s(4);
    RightTriangle t(3, 4);
    IsoscelesRightTriangle it(5);

    assert(abs(c.getArea() - 28.27) < 0.1);
    assert(r.getArea() == 20);
    assert(s.getPerimeter() == 16);
    assert(t.getPerimeter() == 12);
    assert(abs(it.getPerimeter() - (10 + 5 * sqrt(2))) < 0.1);

    printAreaToScreen(&c);
    printAreaToScreen(&r);
    printAreaToScreen(&s);
    printAreaToScreen(&t);
    printAreaToScreen(&it);

    cout << "All tests passed";
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
