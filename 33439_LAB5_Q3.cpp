#include <iostream>
using namespace std;

class grounds{
public :
    double footballSide;
grounds(double s) {
    footballSide = s;
}
virtual double getArea() = 0;
};

class footballGround : public grounds {
public :
    footballGround(double s) : grounds(s) {}
    double getArea() {
        return footballSide * footballSide;
    }
};

class cricketGround : public grounds {
public :
    cricketGround(double s) : grounds(s) {}
    double getArea() {
        return 2 * footballSide * footballSide;
    }
};

class roboticGround : public grounds{
public :
    roboticGround(double s) : grounds(s) {}
    double getArea() {
        return 2 * 3.14 * footballSide * footballSide;
    }
};

int main() {
    double side;
    cout << "Enter side of football ground : ";
    cin >> side;
    footballGround football(side);
    cricketGround cricket(side);
    roboticGround robotic(side);
    cout << "\nArea of football ground : " << football.getArea();
    cout << "\nArea of cricket ground : " << cricket.getArea();
    cout << "\nArea of robotic ground : " << robotic.getArea();
}