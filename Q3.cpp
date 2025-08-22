#include<iostream>
using namespace std;
int linear(int arr[],int size)
{
    for(int i=0;i<size;i++)
    {
        if(arr[i]!=i+1)
        {
            return i;
        }
    }
    return -1;
}
int main()
{
    int arr[10];
    for(int i=0;i<10;i++)
    {
        cout<<"Enter the element at position "<<i+1<<": ";
        cin>>arr[i];
    }
    int result=linear(arr,10);
    if(result==-1)
    {
        cout<<"None of the element is missing in sequence.";
    }
    else
    {
        cout<<"The missing element is "<<result+1<<endl;
    }
    return 0;
}
