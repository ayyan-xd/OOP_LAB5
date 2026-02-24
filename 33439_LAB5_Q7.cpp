#include <iostream>
using namespace std;

class magicTool {
    public :
    int multiply(int a, int b) {
        return a * b;
    }
    int multiply(int a, int b, int c) {
        return a * b * c;
    }
    double multiply(double a, double b) {
        return a * b;
    }
    double multiply(double a, double b, double c) {
        return a * b * c;
    }
};

int main() {
    magicTool wizard;
    cout <<"Multiplying 2 Integers : " << wizard.multiply(10, 5) << endl;
    cout <<"Multiplying 3 Integers : " << wizard.multiply(2, 4, 6) << endl;
    cout <<"Multiplying 2 Decimals : " << wizard.multiply(3.5, 2.0) << endl;
    cout <<"Multiplying 3 Decimals : " << wizard.multiply(1.1, 2.2, 3.3) << endl;
    return 0;
}