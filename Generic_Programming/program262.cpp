#include<iostream>
using namespace std;

void Display(float Arr[], int iLength)
{
    int iCnt = 0;
    
    cout<<"Elements of the array are :\n";
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        cout<<Arr[iCnt]<<"\n";
    }
}
float Addition(float Arr[], int iLength)
{
    float Sum = 0;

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
    float Ret = 0;
    
    cout<<"Enter no of elements : \n";
    cin>>Size;

    float *ptr = new float[Size];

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