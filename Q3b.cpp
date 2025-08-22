#include<iostream>
using namespace std;
int binnary(int arr[],int size)
{
    int high=size-1;
    int low=0;
    while(low<=high)
    {
        int mid=(low+high)/2;
        if(arr[mid]==mid+1)
        {
            low=mid+1;
        }
        else
        {
            high=mid-1;
        }
    }
    return low;
}
int main()
{
    int arr[10];
    for(int i=0;i<10;i++)
    {
        cout<<"Enter the element at position "<<i+1<<": ";
        cin>>arr[i];
    }
    int result=binnary(arr,10);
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