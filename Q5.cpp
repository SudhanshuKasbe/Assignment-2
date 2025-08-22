//5.(a) Efficient way to reduce space requirement is to store all diagonal elements in 1D array rather than storing it diagonally in 2D array.
// #include<iostream>
// using namespace std;
// int main()
// {
    // int x;
    // cout<<"Enter the size of diagonal matrix in format : 3 for 3x3 , 4 for 4x4 , 5 for 5x5 and so on : "<<endl;
    // cin>>x;
    // int arr[x];
    // for(int i=0;i<x;i++)
    // {
    //     cout<<"Enter value of diagonal element:";
    //     cin>>[i];
    // }
    // return 0;
// }

//5. (b) Efficient way to reduce space requirement is to store it in a 1D array following a pattern such as first printing elements in upper diagonal of main diagonal elements then elements of main diagonal elements and then the elements in lower diagonal of main diagonal.
// #include<iostream>
// using namespace std;
// int main()
// {
    // int x;
    // cout<<"Enter the size of diagonal matrix in format : 3 for 3x3 , 4 for 4x4 , 5 for 5x5 and so on : "<<endl;
    // cin>>x;
    // int arr[(x+(2*(x-1)))];
    // cout<<"Format : upper diagonal,main diagonal,lower diagonal";
    // for(int i=0;i<(x+(2*(x-1)));i++)
    // {
    //     cout<<"Enter value of element:";
    //     cin>>arr[i];
    // }
    // return 0;
// }


//5. (c) Efficient way to reduce space requirement is to store it in a 1D array
// #include<iostream>
// using namespace std;
// int main()
// {
//     int x;
//     cout<<"Enter the size of diagonal matrix in format : 3 for 3x3 , 4 for 4x4 , 5 for 5x5 and so on : "<<endl;
//     cin>>x;
//     int count=0;
//     for(int i=x;i>0;i--)
//     {
//         count=count+i;
//     }
//      int arr[count];
//     cout<<"Format : main diagonal,lower diagonal,...";
//     for(int i=0;i<count;i++)
//     {
//             cout<<"Enter value of element:";
//             cin>>arr[i];
//     }
//     return 0;
   
// }




//5. (d)Efficient way to reduce space requirement is to store it in a 1D array
// #include<iostream>
// using namespace std;
// int main()
// {
//     int x;
//     cout<<"Enter the size of diagonal matrix in format : 3 for 3x3 , 4 for 4x4 , 5 for 5x5 and so on : "<<endl;
//     cin>>x;
//     int count=0;
//     for(int i=x;i>0;i--)
//     {
//         count=count+i;
//     }
//      int arr[count];
//     cout<<"Format : main diagonal,upper diagonal,...";
//     for(int i=0;i<count;i++)
//     {
//             cout<<"Enter value of element:";
//             cin>>arr[i];
//     }
//     return 0;
   
// }



//5. (e)Efficient way to reduce space requirement is to store it in a 1D array and that to just upper or lower half
// #include<iostream>
// using namespace std;
// int main()
// {
//     int x;
//     cout<<"Enter the size of diagonal matrix in format : 3 for 3x3 , 4 for 4x4 , 5 for 5x5 and so on : "<<endl;
//     cin>>x;
//     int count=0;
//     for(int i=x;i>0;i--)
//     {
//         count=count+i;
//     }
//      int arr[count];
//     cout<<"Format : main diagonal,upper diagonal,...";
//     for(int i=0;i<count;i++)
//     {
//             cout<<"Enter value of element:";
//             cin>>arr[i];
//     }
//     return 0;
   
// }