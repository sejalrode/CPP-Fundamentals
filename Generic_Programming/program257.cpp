#include<iostream>
using namespace std;

int main()
{
    int Size,iCnt = 0;

    cout<<"Enter no of elements : \n";
    cin>>Size;

    int *ptr = new int[Size];

    cout<<"Enter the elements : \n";
    for(iCnt = 0; iCnt < Size; iCnt++)
    {
        cin>>ptr[iCnt];
    }

    cout<<"Elements of the array are :\n";
    for(iCnt = 0; iCnt < Size; iCnt++)
    {
        cout<<ptr[iCnt]<<"\n";
    }

    delete []ptr;

    return 0;
}