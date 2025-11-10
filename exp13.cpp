#include <iostream>
using namespace std;

class InvalidAgeException {
    public:
    string message;
    InvalidAgeException(string msg) : message(msg) {}
};

class Person{
    public:
    int age;
    void setAge(int a){
        if(a < 0 || a > 100){
            throw InvalidAgeException("Invalid Age");
        }
        else{
            age = a;
            cout<<"Age set successfully to "<<age<<endl;
        }
    }
};

void divide(int a, int b){
    try{
        if(b == 0){
            throw "Division by zero error";
        }
        cout<<"Result: "<<a/b<<endl;
    }
    catch(const char* msg){
        cout<<"Exception: "<<msg<<endl;
    }
}

int main(){
    int x,y;
    cout<<"Enter two number: ";
    cin>>x>>y;
    divide(x,y);
    Person p;
    int age;
    cout<<"Enter age: "; 
    cin>>age;
    try{
        p.setAge(age);
    }
    catch(InvalidAgeException& e){
        cout<<"Exception: "<<e.message<<endl;
    }
    return 0;
}
