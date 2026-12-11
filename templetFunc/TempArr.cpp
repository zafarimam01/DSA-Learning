#include<iostream>
using namespace std;
template<class T>
class abc{
    T *a;
    int size;
public:
    abc(){
        cout<<"Enter the size of array: \n";
        cin >> size;
        a = new T[size];
        cout<<"Enter the array elements: \n";
        for(int i=0; i<size; ++i){
            cin >> a[i];
        }
    }
    T sum(){
        T sum = 0;
        for(int i=0; i<size; ++i){
            sum += a[i];
        }
        return sum;
    }
};
int main(){
    abc<int>obj1;
    cout<<"Sum of all elements are : "<<obj1.sum();
    return 0;
}