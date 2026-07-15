// Basics of functions

// #include <iostream>
// using namespace std;

// void USA(){
//     cout<<"you are in USA";
// }
// void India(){
//     cout<<"you are in India";
// }
// int main(){
//     USA();
//     cout<<endl;
//     India();
// }

// multiple functions 

// #include <iostream>
// using namespace std;

// void coder(){
//     cout<<"You are a coder";
// }
// void professor(){
//     cout<<"you are a professor";
//     cout<<endl;
//     coder();
// }
// int main(){
//     cout<<"Hye vs code"; 
//     cout<<endl;
//     professor();
// }

// #include <iostream>
// using namespace std;

// int sum(int a, int b){
//     return a+b;
// }
// int main(){
//     cout<<sum(5,6);
// }

// library functions
// here is need to include header files

// #include <iostream>
// #include <cmath> // additonal header file

// using namespace std;
// int main(){
//     cout<<sqrt(4); //library functions
// }

// #include <iostream>
// using namespace std;

// int main(){
//     int n;
//     cout<<"Enter n :";
//     cin>>n;

//     int r;
//     cout<<"Enter r :";
//     cin>>r;

//     int a = 1;
//     for(int i=1; i<=n; i++){
//         a = a * i;
//     }
//     int b = 1;
//     for(int i=1; i<=r; i++){
//         b = b * i;
//     }
//     int c = 1;
//     for(int i=1; i<=n-r; i++){
//         c = c * i;
//     }
//     cout<<a/(b*c);
// }

// #include <iostream>
// using namespace std;
// int fact(int x){
//     int f = 1;
//     for(int i=1; i<=x; i++){
//         f*=i;
//     }
//     return f;
// }
// int main(){
//     int n;
//     cout<<"Enter n:";
//     cin>>n;

//     int r;
//     cout<<"Enter r:";
//     cin>>r;

//     int a = fact(n);
//     int b = fact(r);
//     int c = fact(n-r);

//     cout<<a/(b*c);
    
// }

// Pascal triangle (most important)

// #include <iostream>
// using namespace std;
// int fact(int x){
//     int f = 1;
//     for(int i=1; i<=x; i++){
//         f*=i;
//     }
//     return f;
// }
// int ncr(int n , int r){
//     int a = fact(n);
//     int b = fact(r);
//     int c = fact(n-r);
    
//     return a/(b*c);
// }
// int main(){
//     int n;
//     cout<<"Enter n :";
//     cin>>n;
    
//     for(int i=0; i<=n; i++){
//         for(int j=0; j<=i; j++){
//             cout<<ncr(i , j)<<" ";
//         }
//         cout<<endl;
//     }
// }