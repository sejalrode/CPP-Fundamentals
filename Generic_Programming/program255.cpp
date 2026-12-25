#include<iostream>
using namespace std;

template <class T>
T Maximum(T No1,T No2,T No3)
{
    if((No1 > No2) && (No1 > No3))
    {
        return No1;
    }
    else if((No2 > No1) && (No2 > No3))
    {
        return No2;   
    }
    else
    {
        return No3;
    }
}

int main()
{
    cout<<Maximum(20,90,45)<<"\n";
    cout<<Maximum(14.50f,18.67f,11.89f)<<"\n";
    cout<<Maximum(44.20,18.90,27.45)<<"\n";
    
    return 0;
}