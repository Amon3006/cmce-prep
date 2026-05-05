#include <iostream>
using namespace std;

class SomeMeme
{
public:
    int num1;
    int num2;

    SomeMeme()
    {
        num1 = 0;
        num2 = 0;
        cout << "Default constructor called" << endl;
    }
    SomeMeme(int i)
    {
        num1 = num2 = i;
        cout << "1 param constructor called" << endl;
    }

    SomeMeme(int i, int j)
    {
        num1 = i;
        num2 = j;
        cout << "2 param constructor called" << endl;
    }
};

int main()
{
    cout << "for s :";
    SomeMeme s;
    cout << "for s1 :";
    SomeMeme s1(10, 20);
    cout << "for s2 :";
    SomeMeme s2 = 10;
    cout << "for s3 :";
    SomeMeme s3 = {30, 40};
    cout << "for s4 :";
    SomeMeme *s4 = new SomeMeme(10, 20);
    cout << "for s5 :";
    SomeMeme *s5 = new SomeMeme(10);
    cout << "for s6 :";
    SomeMeme s6(10);
    cout << "for s7 :";
    SomeMeme s7{20};
    cout << "for s8 : no constructor called only refrence"<<endl;
    SomeMeme *s8;
    cout << "for s9 :no constructor called only refrence"<<endl;
    SomeMeme s9 = s1;
    cout << "for s10 :no constructor called only refrence"<<endl;
    SomeMeme* s10 = s5;
}