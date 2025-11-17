#include<iostream>
using namespace std;
class person{
    public:
    string name;
    int age;
    public:
    void inputpersondetails(){
        cout<<"Enter name: ";
        cin>>name;
        cout<<"Enter age: ";
        cin>>age;
    }
    void displaypersondetails(){
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
    }
};
class Employee:public person{
    public:
    int id;
    public:
    void inputemployeedetails(){
        cout<<"Enter id: ";
        cin>>id;
    }
    void displayemployeedetails(){
        cout<<"ID: "<<id<<endl;
    }
};
    class Manager:public Employee{
        public:
        double salary;
        public:
        void inputmanagerdetails(){
        inputpersondetails();
        inputemployeedetails();
            cout<<"Enter salary: ";
            cin>>salary;

        }
        void displaymanagerdetails(){
        displaypersondetails();
         displayemployeedetails();
        cout<<"Salary: "<<salary<<endl;
        }
    };
    int main(){
        Manager M;
        person p;
        Employee e;
        M.inputmanagerdetails();
        cout<<"\nManager Details:\n";
       M.displaymanagerdetails();
        return 0;
    }