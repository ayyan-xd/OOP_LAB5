#include <iostream>
using namespace std;

class shape {
private :
    double area;
public :
void setArea(double a){
    area = a;
}
double getArea(){
    return area;
}
shape operator +(shape& otherShape) {
    shape temp;
    this->area += otherShape.area;
    return *this;
    }
};

int main() {
    shape s1, s2, s3;
    s1.setArea(10.5);
    cout << "Area of shape 1 is : " << s1.getArea();
    s2.setArea(20.5);
    cout << "\nArea of shape 2 is : " << s2.getArea();
    s3 = s1 + s2;
    
    cout << "\nArea of shape 3 (shappe1+shape2) is : " << s3.getArea();
    return 0;
}