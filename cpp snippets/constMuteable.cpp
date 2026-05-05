/* Therory: constant data functions cannot modify the data members of a class likewise data members of a constant object 
cannot be modified until unless they are declared as mutable*/
#include<iostream>
using namespace std;

class Constt{
   
   public:
    mutable int val =20;
    /*getval is declared as a const method returning int (const int getval()). However, the const here applies to the return type, not the method itself. This means the returned value is constant, but the method can still modify member variables (unless the object is const).*/
    const int getval(){
        this->val = 10;//✔️
        return this->val;
    }

    /*getval2 is declared as a method with a const qualifier at the end (int getval2() const). This means the method promises not to modify any member variables of the class, except those declared as mutable.*/ 
    int getval2() const {
        this->val = 10; //✔️
        return this->val;
    }

};


int main(){


}