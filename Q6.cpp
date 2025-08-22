// int main() {
//     int arr[3][3]={{0,2,3},{2,0,4},{2,3,5}};
//     int transpose[3][3];

  
//     for(int i=0;i<3;i++) {
//         for(int j=0;j<3;j++) {
//             transpose[j][i] = arr[i][j];
//         }
//     }

   
//     cout << "Transpose Matrix:" << endl;
//     for(int i=0;i<3;i++) {
//         for(int j=0;j<3;j++) {
//             cout << transpose[i][j] << " ";
//         }
//         cout << endl;
//     }

//     return 0;
// }



//6. (b)Addition of two matrices
// #include<iostream>
// using namespace std;

// int main() {
    
//     int arr1[3][3] = { {0,2,3}, {1,0,5}, {2,1,7} };
//     int arr2[3][3] = { {0,2,4}, {1,0,6}, {2,2,8} };

//     int result[6][3];  
//     int k = 0;         
//     for(int i=0;i<3;i++) {
//         result[k][0] = arr1[i][0]; 
//         result[k][1] = arr1[i][1]; 
//         result[k][2] = arr1[i][2]; 
//         k++;
//     }

    
//     for(int i=0;i<3;i++) {
//         bool found = false;
//         for(int j=0;j<k;j++) {
//             if(result[j][0] == arr2[i][0] && result[j][1] == arr2[i][1]) {
//                 result[j][2] += arr2[i][2]; 
//                 break;
//             }
//         }
//         if(!found) { 
//             result[k][0] = arr2[i][0];
//             result[k][1] = arr2[i][1];
//             result[k][2] = arr2[i][2];
//             k++;
//         }
//     }
//     return 0;
// }



//6. (c)Multiplication of two matrices
// #include<iostream>
// using namespace std;

// int main() {
    
//     int A[3][3] = { {0,2,3}, {1,0,5}, {2,1,7} };  
//     int B[3][3] = { {0,1,2}, {2,0,4}, {1,2,6} };  

//     int C[20][3]; 
//     int k = 0;    

   
//     for(int i=0;i<3;i++) {          
//         for(int j=0;j<3;j++) {      
//             if(A[i][1] == B[j][0]) {   
//                 int row = A[i][0];
//                 int col = B[j][1];
//                 int val = A[i][2] * B[j][2];

                
//                 bool found = false;
//                 for(int t=0;t<k;t++) {
//                     if(C[t][0]==row && C[t][1]==col) {
//                         C[t][2] += val;
//                         found = true;
//                         break;
//                     }
//                 }
//                 if(!found) { 
//                     C[k][0] = row;
//                     C[k][1] = col;
//                     C[k][2] = val;
//                     k++;
//                 }
//             }
//         }
//     }


//     cout << "Resultant Matrix in Triplet Form (row col val):\n";
//     for(int i=0;i<k;i++) {
//         cout << C[i][0] << " " << C[i][1] << " " << C[i][2] << endl;
//     }

//     return 0;
// }