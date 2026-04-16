#include <iostream>
using namespace std;


class A {
public:
    int x;

    void getX() {
        cout << "Enter value of x: ";
        cin >> x;
    }
};

class B : public A {
public:
    int y;

    void getY() {
        cout << "Enter value of y: ";
        cin >> y;
    }
};

class C : public A {
public:
    int z;

    void getZ() {
        cout << "Enter value of z: ";
        cin >> z;
    }
};

class D : public B, public C {
public:
    void show() {
        cout << "x (from B) = " << B::x << endl;
        cout << "x (from C) = " << C::x << endl;
        cout << "y = " << y << endl;
        cout << "z = " << z << endl;
        cout << "Sum = " << B::x + y + z << endl;
    }
};

int main() {
    D obj;

    obj.B::getX(); 
    obj.getY();

    obj.C::getX();
    obj.getZ();

    obj.show();

    return 0;
}