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
    void m() {
        cout << "Square = " << x * x << endl;
    }
};

class C : public A {
public:
    void n() {
        cout << "Cube = " << x * x * x << endl;
    }
};

int main() {
    B obj1;
    C obj2;

   
    obj1.getX();
    obj1.m();

  
    obj2.getX();
    obj2.n();

  
}