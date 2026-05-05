#include <iostream>
using namespace std;

class Hello
{
public:
    Hello() {}
    void hello()
    {
        cout << "hello world!" << endl;
    }
};

int main()
{

//types of object instentiations in cpp


    class Hello helloprinter; // stack allocation
    Hello helloprinter2; // stack allocation
    class Hello *helloo = new Hello(); //heap allocation
    Hello *helloo2 = new Hello(); // heap allocation


//types of message passing in cpp



    helloprinter.hello(); // ✔️ . with object on stack , called direct member access
    helloo->hello();      // ✔️ write array access by pointer / pointer memberaccess
    (*helloo).hello();    // ✔️ . with devalued pointer / Dereferenced Member Access
    helloprinter2.Hello::hello(); //✔️ . with object on stack /Scope Resolution (Static/Namespace)


 
    //By default, all member functions in C++ are instance member functions (non-static).
    
    //size of class vs size of instance or object

}