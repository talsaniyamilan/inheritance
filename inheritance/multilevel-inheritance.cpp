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

class B : public A {
public:
    int b;

    void getB() {
        cout << "Enter value of b: ";
        cin >> b;
    }
};

class C : public B {
public:
int c;
void getC(){
    cout<<"Enter value of c: ";
    cin>>c;
}

    void show() {
        cout << "a = " << a << endl;
        cout << "b = " << b << endl;
        cout << "c = " << c <<endl;
        cout << "Sum = " << a + b + c<< endl;
    }
};

int main() {
    C obj;

    obj.getA();
    obj.getB();
    obj.getC();
    obj.show();

}