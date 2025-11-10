#include <iostream>
using namespace std;

class Employee{
    public:
    int empID;
    string name;
    virtual void calculateSalary(){
        cout<<"Calculating salary for employee"<<endl;
    }
};

class SalariedEmployee : public Employee{
    public:
    float monthlySalary;
    SalariedEmployee(int id, string n, float ms){
        empID = id;
        name = n;
        monthlySalary = ms;
    }
    void calculateSalary() override{
        cout<<"Empid: "<<empID<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Total salary: "<<monthlySalary<<endl;
    }
};

class HourlyEmployee : public Employee{
    public:
    float hourlyRate;
    int hoursWorked;
    HourlyEmployee(int id, string n, float hr, int hw){
        empID = id;
        name = n;
        hourlyRate = hr;
        hoursWorked = hw;
    }
    void calculateSalary() override{
        float salary = hourlyRate * hoursWorked;
        cout<<"Empid: "<<empID<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Total salary: "<<salary<<endl;
    }
};

class CommissionedEmployee : public Employee{
    public:
    float sales, commissionRate;
    CommissionedEmployee(int id, string n, float sa, float cr){
        empID = id;
        name = n;
        sales = sa;
        commissionRate = cr;
    }
    void calculateSalary() override{
        float salary = (sales * commissionRate)/100;
        cout<<"Empid: "<<empID<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Total salary: "<<salary<<endl;
    }
};

int main(){
    cout<<"Salaried Employee"<<endl;
    SalariedEmployee se(101, "Alice", 3000);
    se.calculateSalary();
    cout<<"Hourly Employee"<<endl;
    HourlyEmployee he(102, "Bob", 20, 160);
    he.calculateSalary();
    cout<<"Commissioned Employee"<<endl;
    CommissionedEmployee ce(103, "Charlie", 50000, 10);
    ce.calculateSalary();
    return 0;
}