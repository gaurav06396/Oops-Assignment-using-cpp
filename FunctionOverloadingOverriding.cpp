
#include <iostream>
using namespace std;

class A {
public:
    // Function Overloading
    void add(int a, int b) {
        cout << "Sum = " << a + b << endl;
    }

    void add(int a, int b, int c) {
        cout << "Sum = " << a + b + c << endl;
    }

    // Function Overriding
    virtual void show() {
        cout << "Parent Class" << endl;
    }
};

class B : public A {
public:
    void show() override {
        cout << "Child Class" << endl;
    }
};

int main() {
    B obj;

    obj.add(10, 20);
    obj.add(10, 20, 30);

    obj.show();

    return 0;
}
