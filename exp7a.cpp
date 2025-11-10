#include <iostream>
using namespace std;

class Student{
public:
int roll;
string name;
void acceptData(){
cout<<"Enter student name: ";
cin>>name;
cout<<"Enter student roll no: ";
cin>>roll;}
void showData(){
cout<<"Student name: "<<name<<endl;
cout<<"Student roll no: "<<name<<endl;}
};

class Marks{
public:
float m1,m2,m3;
void acceptMarks(){
cout<<"Enter marks for subject 1: ";
cin>>m1;
cout<<"Enter marks for subject 2: ";
cin>>m2;
cout<<"Enter marks for subject 3: ";
cin>>m3;}
void showMarks(){
cout<<"Marks of subject 1: "<<m1<<endl;
cout<<"Marks of subject 2: "<<m2<<endl;
cout<<"Marks of subject 3: "<<m3<<endl;}
};

class Result : public Student, public Marks{
public:
float total;
void calculate(){
total = (m1+m2+m3)/3.0;
cout<<"Total percentage: "<<total<<endl;}
};

int main(){
Result a;
a.acceptData();
a.acceptMarks();
a.showData();
a.showMarks();
a.calculate();
return 0;}
