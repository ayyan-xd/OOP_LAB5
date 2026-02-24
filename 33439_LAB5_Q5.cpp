#include <iostream>
#include <cmath>
using namespace std;

class Shape {
public :
virtual void calculateArea() {
    cout << "Calculating area of shape." << endl;
    }
};

class Circle : public Shape {
    double radius;
public :
    Circle (double r) : radius(r) {}
    void calculateArea() override
    {
        double area = 3.14 * radius * radius;
        cout << "Area of circle is : " << area << endl;
    }
};

class Rectangle : public Shape {
    double length, width;
public :
    Rectangle (double l, double w) : length(l), width(w) {}
    void calculateArea() override
    {
        double area = length * width;
        cout << "Area of rectangle is : " << area << endl;
    }
};

class Triangle : public Shape {
    double s1, s2, s3;
public :
Triangle (double a, double b, double c) : s1(a), s2(b), s3(c) {}
void calculateArea() override {
    double s = (s1 + s2 + s3) / 2;
    double area = sqrt(s*(s-s1)*(s-s2)*(s-s3));
    cout << "Area of triangle is : " << area << endl;
    }
};

int main() {
    Shape *shape1;
    shape1 = new Shape();
    int n;
    cout << "Enter number of sides : ";
    cin >> n;
    
    if (n < 1 || n > 3) cout << "Invalid input.";
    
    if (n == 1) {
        double r;
        cout << "Enter radius of circle : ";
        cin >> r;
        shape1 = new Circle(r);
        shape1->calculateArea();
    }

    if (n == 2) {
        double l, w;
        cout << "Enter length and width of rectangle : ";
        cin >> l >> w;
        shape1 = new Rectangle(l, w);
        shape1->calculateArea();
    }

    if (n == 3) {
        double a, b, c;
        cout << "Enter sides of triangle : ";
        cin >> a >> b >> c;
        shape1 = new Triangle(a, b, c);
        shape1->calculateArea();
    }
    return 0;
}