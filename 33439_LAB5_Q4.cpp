#include <iostream>
using namespace std;

class Payment {
public :
    virtual void processPayment() {
        cout << "Processing a generic payment." << endl;
    }
};

class creditCardPayment : public Payment {
public :
    void processPayment() override {
         cout << "Processing payment via credit card." << endl;
    }
};

class PayPalPayment : public Payment {
public :
  void processPayment() override {
        cout << "processing payment via PayPal." << endl;
    }
};

class CryptoPayment : public Payment {
public :
    void processPayment() override {
        cout << "processing payment via CryptoCurrency." << endl;
    }
};

int main() {
    Payment *pay;
    pay = new Payment();
    pay->processPayment();
    pay = new creditCardPayment();
    pay->processPayment();
    pay = new PayPalPayment();
    pay->processPayment();
    pay = new CryptoPayment();
    pay->processPayment();
}
