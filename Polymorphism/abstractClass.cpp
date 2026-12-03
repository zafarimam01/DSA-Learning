#include<bits/stdc++.h>
using namespace std;

class Sample{
public:
    virtual void expample() = 0;
    void show(){
        cout<<"\n This is sample abstract class";
    }
};
class Sample2: public Sample{
public:
    void example(){
        cout<<"C++";
    }
};

int main(){
    Sample* ptr;
    Sample2 obj;
    ptr = &obj;
    ptr->expample();
    ptr->show();
    
    return 0;
}