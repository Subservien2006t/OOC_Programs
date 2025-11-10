#include <iostream>
using namespace std;
class Shape{
public:
virtual void area(){
cout<<"Calculating area of the shape..."<<endl;}
};
class Circle : public Shape{
public:
float radius;
Circle(float r){
radius = r;}
void area() override{
Shape::area();
cout<<"Area of circle: "<<3.14 * radius * radius<<endl;}
};
class Rectangle : public Shape{
public:
float length, breadth;
Rectangle(float l, float b){
length = l;
breadth = b;}
void area() override{
Shape::area();
cout<<"Area of rectangle: "<<length * breadth<<endl;}
};
int main(){
Circle c(5);
Rectangle r(5,6);
c.area();
r.area();
return 0;}
