#include <iostream>
using namespace std;

class Base {
public:
    Base() { cout << "Base Constructor" << endl; }
    virtual ~Base() { cout << "Base Destructor" << endl; }

    virtual void show() {
        cout << "Base show()" << endl;
    }
};

class Derived : public Base {
public:
    Derived() { cout << "Derived Constructor" << endl; }
    ~Derived() { cout << "Derived Destructor" << endl; }

    void show() override {
        cout << "Derived show()" << endl;
    }
};

int main() {
    Base *ptr = new Derived();
    ptr->show();

    delete ptr;   
    return 0;
}