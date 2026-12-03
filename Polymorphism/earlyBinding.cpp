#include<bits/stdc++.h>
using namespace std;

class BC{
public:
    void show(){
        cout<<"\nshow() of base class"<<endl;
    }
};

class DC:public BC{
public:
    void show(){
        cout<<"\n show() of derived class"<<endl;
    }
};

int main(){
    BC* bptr;
    BC base;
    bptr = &base;
    cout<<"Early Binding---\n";
    cout<<"bptr points to base objects\n";
    bptr->show();
    DC deriverd;
    bptr = &deriverd;
    cout<<"bptr now points to derived objects\n";
    bptr->show();

    return 0;
}

// ---> Output

// Early Binding---
// bptr points to base objects

// show() of base class
// bptr now points to derived objects

// show() of base class