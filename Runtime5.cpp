#include<iostream>
using namespace std;

// Redefination
class Demo
{
    public:
        void Fun(int i)
        {
            cout<<"Base Fun\n";
        }
};

class Hello : public Demo
{
    public:
        void Fun(int i, int j)
        {
            cout<<"Derived Fun\n";
        }
};

int main()
{
    Hello hobj;

    //hobj.Fun(11); It's not allowed to call the function using only Derived class object as it get hidden
    hobj.Demo::Fun(11);
    hobj.Fun(11,21);

    return 0;
}