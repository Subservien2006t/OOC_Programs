#include <iostream>
using namespace std;

class Number {
    int a;

public:
    Number(int x = 0) {
        a = x;
    }
    void show() {
        cout << "Value: " << a << endl;
    }
    void operator++() { 
        ++a;
    }
    Number operator+(Number obj) {
        Number temp;
        temp.a = a + obj.a;
        return temp;
    }
    bool operator==(Number obj) {
        return a == obj.a;
    }
};

int main() {
    Number n1(5), n2(10), n3;
    cout << "Before increment:"<<endl;
    n1.show();
    ++n1; 
    cout << "After ++n1:"<<endl;
    n1.show();
    n3 = n1 + n2;
    cout << "After n3 = n1 + n2:"<<endl;
    n3.show();
    if (n1 == n2){
        cout << "n1 and n2 are equal"<<endl;}
    else{
        cout << "n1 and n2 are not equal"<<endl;}
    return 0;
}
