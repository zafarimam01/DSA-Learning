#include<iostream>
using namespace std;

void func(int a){
    try{
        if(a <= 0){
            throw "Inner: Value must be positive ";
        }
        else
            cout<<"Valid: "<<a<<endl;
    }
    catch(const char* s){
        cout<<s<<endl;
        throw;
    }
}
int main(){
    try{
        int a;
        cin >> a;
        func(a);
    }
    catch(const char* s){
        cout<<"Outer: Value must be positive ";
    }
}