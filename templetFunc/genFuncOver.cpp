#include<bits/stdc++.h>
using namespace std;
template<class T>
void display(T x){
    cout<<"Template Display: "<<x<<end;
}
template<class T1,
void display(T x, T y, T z){
    cout<<"Template Display: "<<x<<y<<z<<endl;
}
void display(int x){
    cout<<"Normal Function: "<<x<<endl;
}
void display(char x){
    cout<<"Normal Function Char: "<<x<<endl;
}
int main(){
    display(100);
    display(45.56,78.45,23.67);
    display('a');
    display(45.3);
    return 0;
}