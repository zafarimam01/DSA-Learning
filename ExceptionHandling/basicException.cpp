#include<bits/stdc++.h>
using namespace std;

int main(){
    int a,b,x;
    cin>> a>>b;
    x = a/b;
    try{
        if(b!=0){
            cout<<"Result is: "<<a/b<<endl;
        }
        else{
            throw(x);
        }
    }
    catch(int j){
        cout<<"Exception Caught: "<<j<<endl;
    }
    return 0;
}