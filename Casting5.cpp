#include<iostream>
using namespace std;

class Demo
{
    public:
        int i,j;
        virtual void Fun()
        {
            cout<<"Base Fun\n";
        }
};

class Hello : public Demo
{
    public:
        int x,y;
        void Fun() /*If a base clas contains virtual function then there is no need to write 
                     virtual keyword in derived class bcz it is automatically treated as virtual*/
        {
            cout<<"Derived Fun\n";
        }
};

int main()
{
    cout<<sizeof(Demo)<<"\n";       // 12
    cout<<sizeof(Hello)<<"\n";      // 20
    
    Demo *dp = new Hello;    // Upcasting

    dp->Fun();                  // Base Fun 

    return 0;
}

/*If a class contains virtual keyword then the size of object gets increased by
size of pointer*/

/*Demo *dp = new Hello;
*dp first go to base class and ask if it contains fun() but base class have fun with virtual
keyword so the pointer goes to the pointed class i.e. hello and asks if it have fun() so the
fun() of derived gets called.
if derived fun() is also virtual then also it gets called as there is no other class inherited below*/
