#include <iostream>
using namespace std;

class num {
private :
int n;
public :
num (int val) {
    n = val;
}
void display() {
    cout << "The number is : " << n << endl;
}
int operator --() {
    n *= 4;
    return n;
}
int operator --(int) {
    n /= 4;
    return n;
    }
};

int main () {
    num n1(10);
    num n2(40);
    cout << "before using overloaded operator : " << endl;
    n1.display();
    n2.display();
    cout << "after using overloaded operator : " << endl;
    --n1;
    n2--;
    n1.display();
    n2.display();
    return 0;
}