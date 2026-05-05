#include<iostream>
using namespace std;





//user defined macros
#define a 10
#define Square(n) n*n

int main(){
    cout<<Square(a)<<endl;

    //predefined macros
    cout<<(INT_MAX )<<endl;
    cout<<(INT_MIN )<<endl;
    cout<<(__LINE__)<<endl;
    cout<<(__FILE__)<<endl;
    cout<<(__TIME__)<<endl;

}