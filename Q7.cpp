#include<iostream>
using namespace std;
int main()
{
    int x;
    cout<<"Enter size of an array:";
    cin>>x;
    int arr[x];
    for(int i=0;i<x;i++)
    {
        cout<<"Enter the element : ";
        cin>>arr[i];
    }
    int count=0;
    for(int i=0;i<x;i++)
    {
        for(int j=i+1;j<x;j++)
        {
            if(i<j && arr[i]>arr[j])
            {
                count++;
            }
        }
    }
    cout<<"The total number of inversions are : "<<count<<endl;
    return 0;
}