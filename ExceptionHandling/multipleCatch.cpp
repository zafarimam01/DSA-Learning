#include<iostream>
using namespace std;

void test(int x){
    try{
        if(x == 1) throw x;
        else if(x == 0) throw 'x';
        else if(x == -1) throw 1.0;
    }
    catch(char c){
        cout<<"Caught at charecter: "<<c<<endl;
    }
    catch(int c){
        cout<<"Caught at integer: "<<c<<endl;
    }
    catch(double c){
        cout<<"Caught at double: "<<c<<endl;
    }
    cout<<"End of try-catch system \n";
}
int main(){
    cout<<"Testing multiple catche\n";
    cout<<"x == 1\n";
    test(1);
    cout<<"X == 0 \n";
    test(0);
    cout<<"X == -1 \n";
    test(-1);
    cout<<"X == 2\n";
    test(2);
    return 0;
}