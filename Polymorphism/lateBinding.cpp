#include<bits/stdc++.h>
using namespace std;

class BC{
public:
    void show(){
        cout<<"\n show() of base class";
    }
};
class DC:public BC{
public:
    void show(){
        cout<<"\n show() of derived class";
    }
};

int main(){
    BC* bptr;
    BC base;
    bptr = &base;
    cout<<"Late Binding \n";
    return 0;
}