#include<bits/stdc++.h>
using namespace std;
void multiply(int)
int main(){
    int num1 = 3;
    float num2 = 4.2;
    cout<<"\n Product of num1*num2 = ";
    multiply<int,float>(num1,num2);
    cout<<endl;
    multiply<int,int> (2,2);
    float num3 = 7.8;
    int num4 = 3;
    cout<<"\n product of num3 * num4 = ";
    cout<<endl;
    multiply<float,float> (num3,num4);
}