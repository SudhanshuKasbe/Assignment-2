//(a)
// #include<iostream>
// #include<string>
// using namespace std;
// int main()
// {
//     string str1="Sudhanshu";
//     string str2=" Kasbe";
//     string str3=str1+str2;
//     cout<<"String after concatination is : "<<str3<<endl;
//     return 0;
// }



//(b)
// #include <iostream>
// #include <string>
// using namespace std;

// int main() {
//     string str = "Sudhanshu";
//     int size = str.length();
//     for (int i = 0, j = size - 1; i < j; i++, j--) {
//         char temp = str[i];
//         str[i] = str[j];
//         str[j] = temp;
//     }

//     cout << "Reversed string: " << str << endl;
//     return 0;
// }



//(c)
// #include<iostream>
// using namespace std;
// int main()
// {
//     string str="Sudhanshu";
//     int size=str.length();
//     for(int i=0;i<size;i++)
//     {
//         if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u')
//         {
//             str.erase(i,1);
//         }
//     }
//     cout<<"The string after removal of vovels is : "<<str<<endl;
//     return 0;
// }



//(d)
// #include<iostream>
// using namespace std;
// int main()
// {
//     string str="Sudhanshu";
//     int size=str.length();
//     int arr[size];
//     for(int i=0;i<size;i++)
//     {
//         arr[i]=int(str[i]);
//     }
//     sort(arr,arr+size);
//     for(int i=0;i<size;i++)
//     {
//         str[i]=char(arr[i]);
//     }
//     cout<<"The sorted string is : "<<str<<endl;
//     return 0;
// }

//OR

// #include<iostream>
// using namespace std;
// int main()
// {
//     string str="Sudhanshu";
//     sort(str.begin(),str.end());
//     cout<<"The sorted string is : "<<str<<endl;
//     return 0;
// }



//(e)
// #include<iostream>
// using namespace std;
// int main()
// {
//     char x;
//     cout<<"Enter a character : ";
//     cin>>x;
//     int y=int(x);
//     if(y>=97 && y<=122)
//     {
//         x=char(y-32);
//     }
//     else if(y>=65 && y<=90)
//     {
//         x=char(y+32);
//     }
//     else
//     {
//         cout<<"Enter valid input i.e. any english alphabet";
//     }
//     cout<<x;
// }