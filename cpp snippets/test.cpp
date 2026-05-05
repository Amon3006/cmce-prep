#include<iostream>
using namespace std;

void just_print(int s =10){
    cout<<s;
}


int main(){
    int *p = new int(5);
    delete p;
    delete p;
    return 0;
}