#include<iostream>
using namespace std;

void Display(int Arr[], int iLength)
{
    int iCnt = 0;
    
    cout<<"Elements of the array are :\n";
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        cout<<Arr[iCnt]<<"\n";
    }
}
int Addition(int Arr[], int iLength)
{
    int Sum = 0;

    int iCnt = 0;
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        Sum = Sum + Arr[iCnt];
    }
    return Sum;
}
int main()
{
    int Size,iCnt = 0;
    int Ret = 0;

    cout<<"Enter no of elements : \n";
    cin>>Size;

    int *ptr = new int[Size];

    cout<<"Enter the elements : \n";
    for(iCnt = 0; iCnt < Size; iCnt++)
    {
        cin>>ptr[iCnt];
    }

    Display(ptr, Size);

    Ret = Addition(ptr, Size);
    cout<<"Addition is : \n"<<Ret;

    delete []ptr;

    return 0;
}