/*find the output of the given code
A.10 
B.20 
C.30
D.40

concept : namespace priority and scope resolution in cpp 
*/

#include<iostream>
namespace{
    int val = 10;
}

// int val =20;

namespace SpaceOne{
    int val = 30;
}
using namespace std;

int main(){
    // using namespace SpaceOne;
    using namespace SpaceOne;
    int val =40;
    cout<<val;
}