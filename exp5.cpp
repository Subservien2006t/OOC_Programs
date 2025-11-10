#include <iostream>
using namespace std;

int area(int s){
return (s * s);
}
int area(int l, int b){
return (l * b);
}

float area(float r){
return (3.14 * r * r);
}
float area(float bs, float ht){
return (0.5 * bs * ht);
}
int main(){
int s,l,b;
float r,bs,ht;
cout<<"Enter side of the square: "<<endl;
cin>>s;
cout<<"Enter length & breadth of the rectangle: "<<endl;
cin>>l>>b;
cout<<"Enter radius of circle: "<<endl; 
cin>>r;
cout<<"Enter base & height of triangle: "<<endl;
cin>>bs>>ht;
cout<<"Area of square: "<<area(s)<<endl;
cout<<"Area of rectangle: "<<area(l,b)<<endl;
cout<<"Area of circle: "<<area(r)<<endl;
cout<<"Area of triangle: "<<area(bs,ht)<<endl;
return 0;
}

