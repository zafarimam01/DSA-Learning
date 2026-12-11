#include<bits/stdc++.h>
#include<stdexcept>
using namespace std;

int main(){
    int a,b;
    cin >> a>>b;
    try{
        if(b==0){
            throw runtime_error("Exception: Division by zero is not allow");
        }
        else
            cout<<"Result: "<<a/b<<endl;
    }
    catch(runtime_error e){
        cout<<e.what();
    }
    return 0;
}