#include<bits/stdc++.h>
using namespace std;

template<class T>
class Item{
protected:
    T a;
public:
    void show(){
        cout<<"Item: "<<a<<endl;
    }
};
template<class T>
class LabeledItem: public Item<T>{
    string b;
public:
    LabeledItem(T aa,string bb){
        this->a = aa;
        b = bb;
    }
    void showAll(){
        this->show();
        cout<<"Value: "<<b<<endl;
    }
};
int main(){
    int a;
    cin >> a;
    string b;
    cin >> b;
    LabeledItem ob(a,b);
    ob.showAll();
    return 0;
}