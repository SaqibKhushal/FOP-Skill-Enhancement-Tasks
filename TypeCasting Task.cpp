#include <iostream>
#include <cmath>
#include <typeinfo>
using namespace std;

// Base class
class Shape {
public:
    virtual void draw() = 0; // Pure virtual function
    virtual ~Shape() {}
};

// Derived class 1
class Circle : public Shape {
    double radius;
public:
    Circle(double r) : radius(r) {}
    void draw() override {
        cout << "Drawing Circle with radius " << radius << endl;
    }
    double getArea() {
        return M_PI * radius * radius;
    }
};

// Derived class 2
class Rectangle : public Shape {
    double width, height;
public:
    Rectangle(double w, double h) : width(w), height(h) {}
    void draw() override {
        cout << "Drawing Rectangle of size " << width << " x " << height << endl;
    }
    double getArea() {
        return width * height;
    }
};

int main() {
    Shape* s1 = new Circle(5.5);
    Shape* s2 = new Rectangle(4.0, 6.0);

    // 1. DYNAMIC_CAST: Safe downcasting at runtime
    if (Circle* c = dynamic_cast<Circle*>(s1)) {
        cout << "Circle area: " << c->getArea() << endl;
    }

    if (Rectangle* r = dynamic_cast<Rectangle*>(s2)) {
        cout << "Rectangle area: " << r->getArea() << endl;
    }

    // 2. STATIC_CAST: Numeric conversion
    double piValue = 3.14159;
    int piAsInt = static_cast<int>(piValue); // Narrowing conversion
    cout << "Pi as int: " << piAsInt << endl;

    // 3. CONST_CAST: Removing constness
    const int num = 10;
    int* ptr = const_cast<int*>(&num);
    *ptr = 20; // Undefined behavior if num was truly const, but here for demo
    cout << "Modified value via const_cast: " << *ptr << endl;

    // 4. REINTERPRET_CAST: Treating memory as different type
    long pAddress = reinterpret_cast<long>(s1);
    cout << "Address of s1 as long: " << pAddress << endl;

    delete s1;
    delete s2;
    return 0;
