#include <iostream>
using namespace std;

class Student {
public:
    int roll;
    string name;

    void getData() {
        cout << "Enter Roll Number: ";
        cin >> roll;

        cout << "Enter Name: ";
        cin >> name;
    }
};


class Result : public Student {
public:
    int marks;

    void getMarks() {
        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display() {
        cout <<endl;
        cout << "--- Student Details ---" << endl;
        cout << "Roll No: " << roll << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    Result r;

    
    r.getData();
    r.getMarks();

  
    r.display();

}