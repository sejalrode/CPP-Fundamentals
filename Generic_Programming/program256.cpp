#include<iostream>
using namespace std;

int main()
{
    int Ret,Size,Cnt;

    cout<<"Enter no of elements : \n";
    cin>>Size;

    int *ptr = new int[Size];

    //Use

    delete []ptr;

    return 0;
}