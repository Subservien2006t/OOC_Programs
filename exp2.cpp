#include <iostream>
using namespace std;

class Complex{
private:
int real;
int imag;
public:
Complex(int r = 0, int i = 0){
real = r;
imag = i;
}
Complex add(Complex c1){
Complex res;
res.real = real + c1.real;
res.imag = imag + c1.imag;
return res;
}
void display(){
cout<<real<<"+"<<imag<<"i"<<endl;}
};
int main(){
Complex c1(3,4), c2(5,6);
cout<<"First complex number: ";
c1.display();
cout<<"Second complex number: ";
c2.display();
Complex sum = c1.add(c2);
cout<<"Sum of complex numbers: ";
sum.display();
return 0;
} 


