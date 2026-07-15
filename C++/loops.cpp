// print 100 times hello world

// #include <iostream>
// using namespace std;
// int main(){
//     for(int i=1;i<=100;i++){
//         cout<<"Hello world"<<endl;
//     }
//     return 0;
// }

// Print n times Hello Nikhil kadyan ,  take n as a input

// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter n :";
//     cin>>n;
//     for(int i=1;i<=n;i++){
//         cout<<"Hello NIkhil Kadyan"<<endl;
//     }
//     return 0;
// }

// print numbers from 1 to 100

// #include <iostream>
// using namespace std;
// int main(){
//     for(int i=1;i<=100;i++){
//         if(i%2!=0) cout<<i<<endl;
//     }
// }

// print the table of 19

// #include <iostream>
// using namespace std;
// int main(){
//     for(int i=19;i<=190;i=i+19){
//      cout<<i<<endl;
//     }
//     return 0;
// }

// print the table of n

// #include <iostream>
// using namespace std;

// int main() {
//     int n;
//     cout << "Enter a number: ";
//     cin >> n;
    
//     for(int i = 1; i <= 10; i++) {
//         cout<<n<<"*"<<i<<"="<<n*i<<endl;
//     }
//     return 0;
// }

// Print the AP 1,3,5,7.... upto n terms

// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter a number :";
//     cin>>n;

//     for( int i=4; i<=3*n+1; i=i+3){
//         cout<<i<<" ";
//     }
// }

// Print the GP 1,2,4,8,16,32..... upto n terms

// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter number :";
//     cin>>n;
//     int a=1;

//     for(int i=1; i<=n; i++){
//         cout<<a<<" ";
//         a = a * 2;
//     }
// }

// print the GP 5,15,45,135,405..... upto n terms

// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter a number :";
//     cin>>n;
//     int a = 5;

//     for( int i=1; i<=n; i++){
//         cout<<a<<" ";
//         a = a * 3;
//     }
// }

// print the GP 3,12,48.... upto n terms

// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter a number :";
//     cin>>n;
//     int a = 3;

//     for( int i=1; i<=n; i++){
//         cout<<a<<" ";
//         a = a * 4;
//     }
// }


// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter number :";
//     cin>>n;
//     bool flag = true;
//     for(int i=2; i<=n/2;i++){
//         if(n%i==0){
//             flag = false;
//             break;
//         }
//     }
//     if(n==1){
//         cout<<"niether prime nor composite";
//     }
//     if(flag==true){
//         cout<<"Prime number";
//     }
//     else{
//         cout<<"Composite number";
//     }
//     return 0;
// }

// write a program to print odd numbers 1 to 100 using continue

// #include <iostream>
// using namespace std;
// int main(){
//     for(int i=1; i<=100; i++){
//         if(i%2==0) continue;
//         cout<<i<<endl;
//     }
// }

// while loop

// #include <iostream>
// using namespace std;
// int main(){
//     int i = 1;
//     while(i<=10){
//         cout<<i<<endl;
//         i++;
//     }
//     return 0;
// }

// practie questions

// Ques no 1

// #include <iostream>
// using namespace std;
// int main(){
//     int x = 1;
//     while(x==1)
//     x = x - 1;
//     cout<<0<<endl;
// }

// Ques no 2 //important question //infinite loop

// #include <iostream>
// using namespace std;
// int main(){
//     int i;
//     while(i=20){
//         cout<<i<<endl;
//         i = i + 1;
//     }
// }

// Ques no 3 

// #include <iostream>
// using namespace std;
// int main(){
//     while('a'<'b')
//     cout<<"Malayalam is a palindrome"<<endl;
// }

// Ques no 4

// #include <iostream>
// using namespace std;
// int main(){
//     int i = 10;
//     while(i=20)
//     cout<<"\n A computer buff!";
// }

// ques no 5

// #include <iostream>
// using namespace std;
// int main(){
//     int x = 4;
//     int y = 0;
//     while(x>=0){
//         x--;
//         y++;
//         if(x == y)
//         cout<<x<<" "<<y<<endl;
//         else
//         continue;
//     }
// }

// write a program to count digits of a given number // important

// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter a number:";
//     cin>>n;
//     int count = 0;
//     while(n!=0){
//         n = n/10;
//         count++;
//     }
//     cout<<count;
// }

// write a program to print sum of digits of a given number // important

// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter a number:";
//     cin>>n;
//     int sum = 0;
//     while(n!=0){
//         int lastdigit = n % 10;
//         n = n/10;
//         sum = sum + lastdigit;
//     }
//     cout<<sum;
// }

// write a program to print product of digits of a given number // important

// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter a number:";
//     cin>>n;
//     int product = 1;
//     while(n!=0){
//         int digit = n % 10;
//         n = n/10;
//         product = product * digit;
//     }
//     cout<<product;
// }

// #include <iostream>
// using namespace std;
// int main(){
    
// }

// factorial loop

// #include <iostream>
// using namespace std;

// int main(){
//     int n;
//     cout<<"Enter a number :";
//     cin>>n;

//     int product = 1;
//     for(int i=1; i<=n; i++){
//         product = product * i;
//     }
//     cout<<product;
// }