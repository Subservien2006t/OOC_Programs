#include <iostream>
using namespace std;

class Person{
public:
void person(){
cout<<"This is a person"<<endl;}
};

class Vehicle{
public:
void vehicle(){
cout<<"This is a vehicle"<<endl;}
};

class Bike{
public:
void bike(){
cout<<"This is a bike"<<endl;}
};

class Bus : public Person{
public:
void bus(){
cout<<"The person is driving a bus"<<endl;}
};

class Car : public Vehicle{
public:
void car(){
cout<<"This is a car"<<endl;}
};

class BMW : public Car{
public:
void bmw(){
cout<<"This car is BMW"<<endl;}
};

class Honda : public Bike, public Vehicle{
public:
void honda(){
cout<<"The person is riding a Honda bike"<<endl;}
};

int main(){
Bus b;
b.person();
b.bus();
BMW a;
a.vehicle();
a.car();
a.bmw();
Honda h;
h.bike();
h.honda();
return 0;
} 
