
#include<iostream>
using namespace std;

class Person {
    protected:
        string name;
        int age;
    public:
        void inputPersonDetails() {
            cout << "Enter name: ";
            cin >> name;
            cout << "Enter age: ";
            cin >> age;
        }
        void displayPersonDetails() {
            cout << "Name: " << name << endl;
            cout << "Age: " << age << endl;
        }
};
class Student : public Person {
    public:
        string course;
    public:
        void inputStudentDetails() {
            inputPersonDetails();
            cout << "Enter course: ";
            cin >> course;
        }
        void displayStudentDetails() {
            displayPersonDetails();
            cout << "Course: " << course << endl;
        }
};
int main() {
    Student S1;
    S1.inputStudentDetails();
    cout << "\nStudent Details:\n";
    S1.displayStudentDetails();
    return 0;
}
