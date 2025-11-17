#include<iostream>
using namespace std;
class Animal{
    public:
   virtual void speak(){}
};
class Dog:public Animal{
        public:
        void speak(){
            cout<<"Woof Woof"<<endl;
        }
    };
class Cat:public Animal{
        public:
        void speak(){
            cout<<"Meow Meow"<<endl;
        }
    };
    int main(){
        Animal A;
        Dog D;
        Cat C;
        D.speak();
        C.speak();
        return 0;
    }