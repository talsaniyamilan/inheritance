#include <iostream>
using namespace std;


class A {
public:
    int a;

    void getA() {
        cout << "Enter value of a: ";
        cin >> a;
    }
};


class B {
public:
    int b;

    void getB() {
        cout << "Enter value of b: ";
        cin >> b;
    }
};


class C : public A, public B {
public:
    void show() {
        cout << "a = " << a << endl;
        cout << "b = " << b << endl;
        cout << "Sum = " << a + b << endl;
    }
};

int main() {
    C obj;

    obj.getA(); 
    obj.getB(); 
    obj.show();

}