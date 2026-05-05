#include<iostream>
#include<string.h>
using namespace std;

class Hello{

    public:

    Hello(string s){
        return;
        cout<<s<<endl;
    }
};

int main(){

    Hello* h1 = new Hello("message 1");
    cout<<"message 2";


}