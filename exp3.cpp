#include <iostream>
using namespace std;

class savingsAccount{
private:
string accountholdername;
int accountnumber;
float balance;
float interestrate;
public:
savingsAccount(string name,int accnumber, float initbalance, float rate){
accountholdername = name;
accountnumber = accnumber;
initbalance = balance;
interestrate = rate;
}
void deposit(float amount){
if (amount > 0){
balance += amount;
cout<<"Deposited:Rs "<<amount<<endl;}
}
void withdraw(float amount){
if (amount > 0 && amount <= balance){
balance -= amount;
cout<<"Withdrawn:Rs "<<amount<<endl;}
else{
cout<<"Insufficient balance"<<endl;}
}
void applyInterest(){
float interest = balance * interestrate / 100;
balance += interest;
cout<<"Interest applied:Rs "<<interest<<endl;
}
void display(){
cout<<"[Savings Account]"<<endl;
cout<<"Account holder: "<<accountholdername<<endl;
cout<<"Account number: "<<accountnumber<<endl;
cout<<"Balance: "<<balance<<endl;
cout<<"Interest Rate: "<<interestrate<<endl;
}
};

class checkingAccount{
private:
string accountholdername;
int accountnumber;
float balance;
float transactionfee;
public:
savingsAccount(string name,int accnumber, float initbalance, float fee){
accountholdername = name;
accountnumber = accnumber;
initbalance = balance;
transactionfee = fee;
}
void deposit(float amount){
if (amount > 0){
balance += amount;
cout<<"Deposited:Rs "<<amount<<endl;}
}
void withdraw(float amount){
float total = amount + transactionfee;
if (total <= balance){
balance -= total;
cout<<"Withdrawn:Rs "<<amount<<"(Rs"<<transactionfee<<"fee applied)"<<endl;}
else{
cout<<"Insufficient balance"<<endl;}
}
void display(){
cout<<"[Checking Account]"<<endl;
cout<<"Account holder: "<<accountholdername<<endl;
cout<<"Account number: "<<accountnumber<<endl;
cout<<"Balance: "<<balance<<endl;
cout<<"Transaction fee: "<<interestrate<<endl;
}
int main(){
savingsAccount s("abc",1001,5000.0,3.0);
checkingAccount c("def",1002,10000.0,20.0);
s.display();
s.deposit(21);
s.withdraw(111);
s.applyInterest();
s.display();
c.display();
c.deposit(15);
c.withdraw(5000);
c.display();
return 0;
}

