// star printing

// #include <iostream>
// using namespace std;
// int main(){
//     int m;
//     cout<<"Enter number of rows :";
//     cin>>m;
//     int n;
//     cout<<"Enter number of columns :" ;
//     cin>>n;

//     for(int i=1; i<=m; i++){
//         for(int j=1; j<=n; j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }

// number printing

// #include <iostream>
// using namespace std;
// int main(){
//     int m;
//     cout<<"Enter number of rows :";
//     cin>>m;
//     int n;
//     cout<<"Enter number of columns :" ;
//     cin>>n;

//     for(int i=1; i<=m; i++){
//         for(int j=1; j<=n; j++){
//             cout<<j<<" ";
//         }
//         cout<<endl;
//     }
// }

// print the pattern A B C D
//                   A B C D
//                   A B C D

// #include <iostream>
// using namespace std;

// int main() {
    
//     int m;
//     cout<<"Enter number of rows :";
//     cin>>m;
    
//     int n;
//     cout<<"Enter number of columns :";
//     cin>>n;
    
//     // Outer loop for the number of rows (2 in this case)
//     for (int i = 0; i < m; i++) {
//         // Inner loop to print characters from A to D
//         for (char ch = 'A'; ch <= 'D'; ch++) {
//             cout << ch << " ";
//         }
//         cout << endl; // Move to the next line after each row
//     }

//     return 0;
// }

// print the pattern usiing for loop A A A A 
//                                   B B B B 
//                                   C C C C 
//                                   D D D D  

// #include <iostream>
// using namespace std;

// int main() {
    
//     int m;
//     cout<<"Enter side of square :";
//     cin>>m;
    
//     for(int i = 1; i <= m; i++){
//         for(int j = 1; j <= m; j++){  
//             cout<<(char)(i+64)<<" ";
//         }
//         cout<<endl;
//     }

//     return 0;
// }

// star triangle printing

// #include <iostream>
// using namespace std;
// int main(){
//     int m;
//     cout<<"Enter number of rows :";
//     cin>>m;

//     for(int i=1; i<=m; i++){
//         for(int j=1; j<=i; j++){
//             cout<<"* ";
//         }
//         cout<<endl;
//     }
// }


// #include <iostream>
// using namespace std;

// int main(){
//     int a;
//     cout<<"Value de de saale :";
//     cin>>a;

//     for(int i=1; i<=a; i++){
//         for( int j=1; j<=i; j++){
//             cout<<(char)(i+64)<<" ";
//         }
//         cout<<endl;
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main(){
//     int a;
//     cout<<"value de de bhootni ke :";
//     cin>>a;


//     for(int i=1; i<=a; i++){
//         for(int j=1; j<=i; j++){
//             cout<<j<<" ";

//         }cout<<endl;

//     }return 0;

// }

// Print the pattern 1
//                   A B
//                   1 2 3
//                   A B C D

// #include <iostream>
// using namespace std;

// int main() {
//     int a;
//     cout<<"Value daal bhutni ke :";
//     cin>>a;

//     for (int i = 1; i <= a; i++) {
//         if (i % 2 == 1) {
//             for (int j = 1; j <= i; j++) {
//                 cout << j << " ";
//             }
//         } else {
//             for (int j = 0; j < i; j++) {
//                 cout << char('A' + j) << " ";
//             }
//         }
//         cout << endl;
//     }

//     return 0;
// }

// ulta star triangle printing

// #include <iostream>
// using namespace std;
// int main(){
//     int m;
//     cout<<"Enter number of rows :";
//     cin>>m;

//     for(int i=1; i<=m; i++){
//         for(int j=1; j<=m; j++){
//             cout<<"* ";
//         }
//         cout<<endl;
//     }
// }

// print the pattern 1
//                   1 3
//                   1 3 5
//                   1 3 5 7

// #include <iostream>
// using namespace std;
// int main(){
//     int m;
//     cout<<"Enter number of rows :";
//     cin>>m;

//     for(int i=1; i<=m; i++){
//         for(int j=1; j<=i; j++){
//             cout<<2*j-1<<" ";
//         }
//         cout<<endl;
//     }
// }

// floyd triangle

// #include <iostream>
// using namespace std;

// int main(){
//     int n;
//     cout<<"Rows daal bhutni ke :";
//     cin>>n;

//     int a = 1;
//     for(int i=1; i<=n; i++){
//         for(int j=1; j<=i; j++){
//             cout<<a<<" ";
//             a++;
//         }
//         cout<<endl;
//     }
// }

// Zero one traingle 

// #include <iostream>
// using namespace std;

// int main(){
//     int n;
//     cout<<"value dijiye na :";
//     cin>>n;

//     for(int i=1; i<=n; i++){
//         for(int j=1; j<=i; j++){
//             if((i+j)%2==0){
//                 cout<<"1";
//             }
//             else{
//                 cout<<"0";
//             }
//         }cout<<endl;
//     }
// }

// star wala plus

// #include <iostream>
// using namespace std;

// int main(){
//     int n;
//     cout<<"value kyon nahi de rahe ho :";
//     cin>>n;

//     int mid = n/2+1;

//     for(int i=1; i<=n; i++){
//         for(int j=1; j<=n; j++){
//             if(i==mid || j==mid) cout<<"* "; 
//             else cout<<"  ";
            
//         }
//         cout<<endl;
//     }
// }

#include <iostream>
using namespace std;

int main() {
    int rows = 5;
    int cols = 6;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (i == 0 || i == rows - 1 || j == 0 || j == cols - 1)
                cout << "*";
            else
                cout << " ";
        }
        cout << endl;
    }

    return 0;
}
