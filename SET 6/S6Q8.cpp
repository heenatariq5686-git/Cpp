#include<iostream>
using namespace std;
class Person{
    public:
    string name;
};
class Teacher:virtual public Person{
    public:
string subject;
};
class Student:virtual public Person{
    public:
int roll_number;
};
class TA:public Teacher,public Student{
    public:
void display(){
cout<<"Name: "<<name<<endl;
cout<<"Subject: "<<subject<<endl;
cout<<"Roll Number: "<<roll_number<<endl;
}
};
int main(){
TA ta;
ta.name="sana";
ta.subject="Cpp";
ta.roll_number=1;
ta.display();
return 0;
}