#include <iostream>
#include <cmath>
using namespace std;

class Shape {
protected:
    string color;
    int x, y; // position
public:
    Shape(string c="Black", int px=0, int py=0) : color(c), x(px), y(py) {}

    virtual void draw() = 0;
    virtual double calculateArea() = 0;
    virtual double calculatePerimeter() = 0;
};

class Circle : public Shape {
    double radius;
public:
    Circle(double r, string c, int px, int py)
        : Shape(c, px, py), radius(r) {}

    void draw() override {
        cout << "Drawing Circle at (" << x << "," << y << ")\n";
    }
    double calculateArea() override {
        return 3.1416 * radius * radius;
    }
    double calculatePerimeter() override {
        return 2 * 3.1416 * radius;
    }
};

class Rectangle : public Shape {
    double width, height;
public:
    Rectangle(double w, double h, string c, int px, int py)
        : Shape(c, px, py), width(w), height(h) {}

    void draw() override {
        cout << "Drawing Rectangle at (" << x << "," << y << ")\n";
    }
    double calculateArea() override {
        return width * height;
    }
    double calculatePerimeter() override {
        return 2 * (width + height);
    }
};

class Triangle : public Shape {
    double a, b, c;
public:
    Triangle(double s1, double s2, double s3, string col, int px, int py)
        : Shape(col, px, py), a(s1), b(s2), c(s3) {}

    void draw() override {
        cout << "Drawing Triangle at (" << x << "," << y << ")\n";
    }
    double calculateArea() override {
        double s = (a+b+c)/2;
        return sqrt(s*(s-a)*(s-b)*(s-c)); // Heron's formula
    }
    double calculatePerimeter() override {
        return a+b+c;
    }
};
