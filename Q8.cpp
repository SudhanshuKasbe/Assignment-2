#include<iostream>
using namespace std;
int main()
{
    int arr[]={1,2,3,4,5,6,7,8,9,9,8,7,6,5,4,3,2,1,6,4,7,2,8,9,5,1,7,0,7,3,6};
    int size=sizeof(arr)/sizeof(arr[0]);
    bool visited[size];
    for(int i=0;i<size;i++)
    {
        visited[i]=false;
    }
    for(int i=0;i<size;i++)
    {
        if(visited[i]==true)
        {
            continue;
        }
        int count=0;
        for(int j=i;j<size;j++)
        {
            
            if(arr[i]==arr[j])
            {
                count++;
                visited[j]=true;
            }
        }
        cout<<"The element "<<arr[i]<<" is present "<<count<<" number of times in given array."<<endl;

    }
}