#include <iostream>
using namespace std;

class Rectangle{
private:
float length;
float breadth;
public:
Rectangle(){
length = 1.0;
breadth = 1.0;
}
Rectangle(float l,float b){
length = l;
breadth = b;
}
~Rectangle(){
cout<<"Rectangle object destroyed"<<endl;
}
float getLength(float l){
length = l;
}
float getBreadth(float b){
breadth = b;
}
float calculateArea(){
return (length * breadth);
}
float calculatePerimeter(){
return (2 * (length + breadth));
}};
int main(){
Rectangle rect(4.0,10.0);
cout<<"Rectangle properties"<<endl;
cout<<"Length: "<<rect.getLength()<<endl;
cout<<"Breadth: "<<rect.getBreadth()<<endl;
cout<<"Area: "<<rect.calculateArea()<<endl;
cout<<"Perimeter: "<<rect.calculatePerimeter()<<endl;
return 0;
}

