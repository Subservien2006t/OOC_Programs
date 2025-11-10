#include <iostream>
using namespace std;

class student{
public:
int roll;
string name;
void getData(){
cout<<"Enter roll no: ";
cin>>roll;
cout<<"Enter student name: ";
cin>>name;}
void putData(){
cout<<"Student Marklist"<<endl;
cout<<"Roll no: "<<roll<<endl;
cout<<"Name: "<<name<<endl;}
};

class studentExam : public student{
public:
float sub1,sub2,sub3,sub4,sub5,per;
void acceptData(){
getData();
cout<<"Enter marks for subject 1: ";
cin>>sub1;
cout<<"Enter marks for subject 2: ";
cin>>sub2;
cout<<"Enter marks for subject 3: ";
cin>>sub3;
cout<<"Enter marks for subject 4: ";
cin>>sub4;
cout<<"Enter marks for subject 5: ";
cin>>sub5;}
void displayData(){
putData();
cout<<"Marks of subject 1: "<<sub1<<endl;
cout<<"Marks of subject 2: "<<sub2<<endl;
cout<<"Marks of subject 3: "<<sub3<<endl;
cout<<"Marks of subject 4: "<<sub4<<endl;
cout<<"Marks of subject 5: "<<sub5<<endl;}
};

class studentResult : public studentExam{
public:
void calculate(){
per = (sub1+sub2+sub3+sub4+sub5)/5.0;
cout<<"Total percentage: "<<per<<endl;}
};

int main(){
studentResult sr;
sr.acceptData();
sr.displayData();
sr.calculate();
return 0;
}
