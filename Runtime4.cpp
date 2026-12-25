#include<iostream>
using namespace std;

// Redefination
class Demo
{
    public:
        void Fun()
        {
            cout<<"Base Fun\n";
        }
};

class Hello : public Demo  
{
    public:
        void Fun()
        {
            cout<<"Derived Fun\n";
        }
};

int main()
{
    Hello hobj;
    //Demo dobj;

    hobj.Fun();
    //dobj.Fun();


    return 0;
}

/*If you have a a functio in the base class as well as derived class with same name
and same prototype then copy of base class gets hidden by copy of derived class*/

//The Fun() fuction of Demo is replaced with derived Fun() so Demo Fun() isn't called


