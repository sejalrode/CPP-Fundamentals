#include<iostream>
using namespace std;

class Base
{
    public:
        int i,j;
        virtual void Fun()  {   cout<<"Base Fun\n";     }   // 1000(Overriding)
        virtual void Gun()  {   cout<<"Base Gun\n";     }   // 2000(Overriding)
        virtual void Sun()  {   cout<<"Base Sun\n";     }   // 3000(No Overriding)
        void Run()  {   cout<<"Base Run\n";     }           // 4000(No virtual so no overriding)
};

class Derived : public Base
{
    public:
        int x,y;
        void Fun()      {   cout<<"Derived Fun\n";  }           // 5000
        virtual void Gun()  {   cout<<"Derived Gun\n";     }    // 6000
        virtual void Run()  {   cout<<"Derived Run\n";     }    // 7000
        virtual void Mun()  {   cout<<"Derived Mun\n";     }    // 8000
};

int main()
{
    cout<<sizeof(Base)<<"\n";       // 12
    cout<<sizeof(Derived)<<"\n";      // 20
    
    Base *dp = new Derived;    // Upcasting

    dp->Fun();                  // Base Fun 

    return 0;
}

/*if DerivedX class inherits Derived which contains Run() with or without virtual
then it is considered as Overriding
so Derived and DerivedX participates in overriding*/

/*
Fun() : Base class madhe virtual lihila asel tr derived class madhe lihayvhe garaj nahi
Gun() : Base class madhe virtual lihila ani derived class madhe pn lihila tri chalta
Sun() : Base class madhe virtual function asel ani derived madhe te function nasel tr te overriding nahi
Run() : explain above
Mun() : DErived class madhe virtual function but its entry is not in base class so no overriding*/

