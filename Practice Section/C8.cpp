#include <iostream>
#include <cmath>
using namespace std;


class Shape {
public:
    virtual void draw() = 0;
    virtual double area() = 0;
};


class Circle : public Shape {
    double radius;
public:
    Circle(double r) {
        radius = r;
    }
    void draw() override {
        cout << "Drawing a Circle" << endl;
    }
    double area() override {
        return 3.1416 * radius * radius;
    }
};


class Rectangle : public Shape {
    double length, width;
public:
    Rectangle(double l, double w) {
        length = l;
        width = w;
    }
    void draw() override {
        cout << "Drawing a Rectangle" << endl;
    }
    double area() override {
        return length * width;
    }
};

class Square : public Shape {
    double side;
public:
    Square(double s) {
        side = s;
    }
    void draw() override {
        cout << "Drawing a Square" << endl;
    }
    double area() override {
        return side * side;
    }
};


int main() {
    Shape* s;

    Circle c(11);
    Rectangle r(10,20);
    Square sq(25);

    s = &c;
    s->draw();
    cout << "Area: "<<s->area()<< endl;

    s = &r;
    s->draw();
    cout << "Area: "<<s->area()<< endl;

    s = &sq;
    s->draw();
    cout << "Area: "<<s->area()<< endl;

    return 0;}