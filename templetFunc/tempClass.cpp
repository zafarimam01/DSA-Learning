#include<iostream>
using namespace std;
template<class T>
class abc{
    T a,b;
public:
    abc(T x,T y){
        a = x;
        b = y;
    }
    T max1(){
        return (a>b?a:b);
    }
};
int main(){
    abc<int> obj(10,20);
    cout<<"Max Value is "<<obj.max1()<<endl;
    abc<float>obj1(12.4,45.23);
    cout<<"Max Value is "<<obj1.max1();
    return 0;
}