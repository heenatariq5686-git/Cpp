#include<iostream>
using namespace std;
class Teacher{
public:
string subject;
Teacher(string sub){
subject=sub;
}
};
class Researcher{
public:
string area_of_research;
Researcher(string area){
area_of_research=area;
}
};
class TechingAssistant:public Teacher,public Researcher{
public:
string name;
TechingAssistant(string n,string sub,string area):Teacher(sub),Researcher(area){
name=n;
}
void display(){
cout<<"Name: "<<name<<endl;
cout<<"Subject: "<<subject<<endl;
cout<<"Area of Research: "<<area_of_research<<endl;
}
};
int main(){
TechingAssistant TA("Sana","Computer Science","AI");
TA.display();
return 0;
}
