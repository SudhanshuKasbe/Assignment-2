#include<iostream>
using namespace std;
int linear(int arr[],int value,int size)
{
    for(int i=0;i<size;i++)
    {
        if(arr[i]==value)
        {
            return i;
        }
    }
    return -1;
}
int binnary(int arr[],int value,int size)
{
    int low=0;
    int high=size-1;
    while(low<=high)
    {
        int mid=(low+high)/2;
        if(arr[mid]==value)
        {
            return mid;
        }
        else if(arr[mid]<value)
        {
            low=mid+1;
        }
        else
        {
            high=mid-1;
        }
    }
    return -1;
}
int main()
{
    int value;
    cout<<"Enter the number which you want to search for:";
    cin>>value;
    int arr[10];
    for(int i=0;i<10;i++)
    {
        cout<<"Enter the element at index "<<i+1<<": ";
        cin>>arr[i];
    }
    int result1=binnary(arr,value,10);
    int result2=linear(arr,value,10);
    if(result1==-1)
    {
        cout<<"Element not found in the array"<<endl;
    }
    else
    {
        cout<<"Element found at index : "<<result1<<" using binnary search"<<endl;
    }
    if(result2==-1)
    {
        cout<<"Element not found in the array"<<endl;
    }
    else
    {
        cout<<"Element found at index : "<<result2<<" using linear search"<<endl;
    }
    return 0;
}