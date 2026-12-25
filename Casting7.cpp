#include<iostream>
using namespace std;

class Base
{
    public:
        int i,j;
        virtual void Fun()  {    cout<<"Base Fun\n";    }   // 1000(Overriding)
        virtual void Gun()  {   cout<<"Base Gun\n";     }   // 2000(Overriding)
        virtual void Sun()  {   cout<<"Base Sun\n";     }   // 3000(NO Overriding)
        void Run()  {   cout<<"Base Run\n";     }           // 4000(No Overriding)
};

class Derived : public Base
{
    public:
        int x,y;
        void Fun()      {   cout<<"Derived Fun\n";  }           // 5000(Overriding)
        virtual void Gun()  {   cout<<"Derived Gun\n";     }    // 6000(Overriding)
        virtual void Run()  {   cout<<"Derived Run\n";     }    // 7000
        virtual void Mun()  {   cout<<"Derived Mun\n";     }    // 8000
};

int main()
{
    Base *bp = NULL;
    Derived dobj;   //static

    bp = &dobj;

    bp->Fun();          // Derived Fun
    bp->Gun();          // Derived Gun
    bp->Sun();          // Base Sun
    bp->Run();          // Base Run
    // bp->Mun();          // Error

    return 0;
}

/*bp is a pointer of base class so first it asks to base and then to derived*/

/*
Fun() : bp Base la vicharto tuzykade fun() ahe ka khara ahe ka khota Base mhnato khota mg toh 
        derived la vicharto tuzyakde ahe ka fun() mg me tuza call karto

Gun() : bp Base la vicharto tuzykade gun() ahe ka khara ahe ka khota Base mhnato khota mg toh 
        derived la vicharto tuzyakde ahe ka gun() mg me tuza call karto

Sun() : bp Base la vicharto tuzykade sun() ahe ka khara ahe ka khota Base mhnato khota mg toh 
        derived la vicharto tuzyakde ahe ka sun() toh mhanto nahi mg to base cha call karto

Run() : bp Base la vicharto tuzykade sun() ahe ka khara ahe ka khota Base mhnato khara mg toh 
        base cha call karto derived kade yet ch nahi

Mun() : bp Base la vicharto tuzykade mun() ahe ka toh mhanto nahi mg ERROR generate hota
*/


/*Importnace
Company cha project madhe employee navacha class ahe tyacha ek base classes ahe cto,manager,
developer,tester.It is hierarchal inheritance.
Saglyanche holidays,project,fees different.
Employee class cha object nahi pointer banav ani internally ep = new Developer;
*/