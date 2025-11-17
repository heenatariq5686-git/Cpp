#include <iostream>
using namespace std;
class Employee{
    public:
    int id;
    double salary;
    public:
    void setData(int i,double s)
    {
        id=i;
        salary=s;
    }
};
class Manager:public Employee{
    public:
void displayData(){
        cout<<"Employee ID: "<<id<<endl;
        cout<<"Employee Salary: "<<salary<<endl;
    }};
    int main(){
        Manager M;
        M.setData(101,75000);
        M.displayData();
    return 0;
}
