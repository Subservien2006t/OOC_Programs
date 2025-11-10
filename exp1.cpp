#include <iostream>
using namespace std;

class Student{

private:
int roll_no;
string name;

public:
void TakeInput(){
cout<<"Enter roll no:"<<endl;
cin>>roll_no;
cout<<"Enter name:"<<endl;
cin>>name;
}
void display(){
cout<<"Name: "<<name<<endl;
cout<<"RollNo: "<<roll_no<<endl;
}
};

int main(){
Student std;
std.TakeInput();
std.display();
return 0;
}
