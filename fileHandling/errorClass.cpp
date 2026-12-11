#include<bits/stdc++.h>
using namespace std;

class Error{
    int err_code;
    char *err_dec;
public:
    Error(int e,char *d){
        err_code = e;
        err_dec = new char[strlen(d)];
        strcpy(err_dec,d);
    }
    void err_display(void){
        cout<<"Error code: "<<err_code<<" Error Description: "<<err_dec<<endl;
    }
};
int main(){
    try{
        throw Error(99,"test exception");
    }
    catch(Error e){
        cout<<"Exception cought successfully \n";
        e.err_display();
    }
    return 0;
}