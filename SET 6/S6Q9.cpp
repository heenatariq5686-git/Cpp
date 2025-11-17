#include<iostream>
using namespace std;
class Vector2D{
    public:
    int x,y;
    Vector2D(int a=0,int b=0){
        x=a;
        y=b;
    }
    Vector2D  operator+(Vector2D&v){
        return Vector2D (x+v.x,y+v.y);
    }
};
class vector3D:public Vector2D{
    public:
    int z;
    vector3D(int a=0,int b=0,int c=0):Vector2D(a,b){
        z=c;
    }
    vector3D operator+(vector3D&v){
        Vector2D temp=Vector2D::operator+(v);
        return vector3D (temp.x,temp.y,z+v.z);
    }
    void display(){
        cout<<"("<<x<<","<<y<<","<<z<<")"<<endl;
    }
};
int main(){
    vector3D v1(1,2,3);
    vector3D v2(4,5,6);
    vector3D v3=v1+v2;
    v3.display();
    return 0;
}