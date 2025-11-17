#include<iostream>
using namespace std;
class Shape{
    public:
    void area(){}
};
class Circle:public Shape{
    public:
    void area(){
        int r;
        cout<<"Enter radius of circle: ";
        cin>>r;
        cout<<"Area of Circle: "<<3.14*r*r<<endl;
    }
};
class Rectangle:public Shape{
    public:
    void area(){
        int l,b;
        cout<<"Enter length and breadth of rectangle: ";
        cin>>l>>b;
        cout<<"Area of Rectangle: "<<l*b<<endl;
    }
};
int main(){
    Circle C;
    Rectangle R;
    C.area();
    R.area();
    return 0;
}