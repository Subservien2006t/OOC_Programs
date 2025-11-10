#include <iostream>
#include <vector>
#include <list>
#include <map>
using namespace std;

template <typename T>
T getmax(T a, T b) {
    return (a > b) ? a : b;
}
int main(){
    cout<<"Maximum of 10 and 20 is: "<<getmax(10,20)<<endl;
    vector<int> vec1 = {1, 2, 3, 4, 5};
    for(int x : vec1){
        cout<<x<<" ";
    }
    list<string> strList = {"apple", "banana", "cherry"};
    for(string name : strList){
        cout<<name<<" ";
    }
    map <int, string> Students;
    Students[1] = "Alice";
    Students[2] = "Bob";
    Students[3] = "Charlie";
    for(auto pair : Students){
        cout<<"Rollno: "<<pair.first<<", Name: "<<pair.second<<endl;
    }
    return 0;
}