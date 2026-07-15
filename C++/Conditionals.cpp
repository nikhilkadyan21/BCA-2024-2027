// Take user input and print the number is divisible or not by 5

// #include <iostream>
// using namespace std;

// int main() {
//     int num;

//     cout << "Enter a positive integer: ";
//     cin >> num;

//     if(num % 5 == 0){
//         cout<<"number is divisible by 5";
//     }
//     else{
//         cout<<"number is not divisible by 5";
//     // }
//     return 0;
// }


// Take user input and print the absolute value of that integer

// #include <iostream>
// using namespace std;
// int main(){
//     int integer;
//     cout<<"Enter integer :";
//     cin>>integer;

//     if(integer>=0){
//         cout<<integer;
//     }
//     else{
//         cout<<-integer;
//     }
//     return 0;
// }

// question of profit and loss

// #include <iostream>
// using namespace std;
// int main(){
//     int CP;
//     cout<<"Enter cost price :";
//     cin>>CP;

//     int SP;
//     cout<<"Enter selling price :";
//     cin>>SP;

//     if(CP<SP){
//         cout<<"you are in profit of "<< SP-CP;
//     }
//     else if(SP<CP){
//         cout<<"you are in loss of "<< CP-SP;
//     }
//     else{
//         cout<<"No profit no loss";
//     }
//     return 0;
// }

// Check perimeter and area of rectangle

// #include <iostream>
// using namespace std;
// int main(){
//     int Length;
//     cout<<"Enter length :";
//     cin>>Length;

//     int Breadth;
//     cout<<"Enter Breadth :";
//     cin>>Breadth;

//     int Area;
//     Area = Length*Breadth;

//     int Perimeter;
//     Perimeter = 2*(Length+Breadth);

//     if(Area>Perimeter){
//         cout<<"Area is greater than perimeter: "<<Area-Perimeter;
//     }
//     else{
//         cout<<"Area is less than Perimeter: "<<Perimeter-Area;
//     }
//     return 0;
// }

// Check three digit number or not

// #include <iostream>
// using namespace std;
// int main(){
//     int number;
//     cout<<"Enter number :";
//     cin>>number;

//     if(number>99 && number<1000){
//         cout<<"This is a three digit number";
//     }
//     else{
//         cout<<"This is not a three digit number";
//     }
//     return 0;
// }

// take positive integer to check number is multiple of 3 and 5 or not
// Important Note : use of &&

// #include <iostream>
// using namespace std;
// int main(){
//     int number;
//     cout<<"Enter number :";
//     cin>>number;

//     if(number % 3 == 0 && number % 5 == 0){
//         cout<<"Number is multiple of 3 and 5";
//     }
//     else{
//         cout<<"Number is not multiple of 3 and 5";
//     }
//     return 0;
// }

// Take user input and tell if it is divisible or not
// Important Note : use of ||

// #include <iostream>
// using namespace std;
// int main(){
//     int number;
//     cout<<"Enter number :";
//     cin>>number;

//     if(number % 3 == 0 || number % 5 == 0){
//         cout<<"number is divisible of 3 or 5";
//     }
//     else{
//         cout<<"number is not divisible of 3 or 5";
//     }
//     return 0;
// }

// Check it is proper triangle or not

// #include <iostream>
// using namespace std;
// int main(){
//     int A;
//     cout<<"Enter 1st side :";
//     cin>>A;

//     int B;
//     cout<<"Enter 2nd side :";
//     cin>>B;

//     int C;
//     cout<<"Enter 3rd side :";
//     cin>>C;

//     if(A+B>C && A+C>B && B+C>A){
//         cout<<"It is a proper triangle";
//     }
//     else{
//         cout<<"It is not a proper triangle";
//     }
//     return 0;
// }

// Take 3 positive integer and check which is greatest 

// #include <iostream>
// using namespace std;
// int main(){
//     int A;
//     cout<<"Enter A :";
//     cin>>A;

//     int B;
//     cout<<"Enter B :";
//     cin>>B;

//     int C;
//     cout<<"Enter C :";
//     cin>>C;

//     if(A>B && A>C){
//         cout<<"A is the Greatest";
//     }
//     else if(B>C && B>A){
//         cout<<"B is the Greatest";
//     }
//     else{
//         cout<<"C is the Greatest";
//     }
//     return 0;
// }

// Take input of positive integer and check it is divisible by 3 or 5 but not from 15

// #include <iostream>
// using namespace std;
// int main(){
//     int Integer;
//     cout<<"Enter integer :";
//     cin>>Integer;

//     if( (Integer % 3 == 0 || Integer % 5 == 0) && Integer % 15 != 0){
//         cout<<"It is divisible by 3 or 5 but not from 15";
//     }
//     else{
//         cout<<"It is divisible by 3 or 5 also from 15";
//     }
//     return 0;
// }

// Nested loop 

// #include <iostream>
// using namespace std;
// int main(){
//     int a;
//     cout<<"Enter a :";
//     cin>>a;

//     int b;
//     cout<<"Enter b :";
//     cin>>b;

//     int c;
//     cout<<"Enter c :";
//     cin>>c;

//     if(a>b){
//         if(a>c){
//             cout<< a << "is the greatest";
//         }
//         else{
//             cout<< c << "is the greatest";
//         }
//     }
//     else{
//         if(b>c){
//             cout<< b << "is the greatest";
//         }
//         else{
//             cout<< c << "is the greatest";
//         }
//     }
//     return 0;
// }

// Take user input and check which is youngest

// #include <iostream>
// using namespace std;
// int main(){
//     int Ram;
//     cout<<"Enter Ram's age :";
//     cin>>Ram;

//     int Shyam;
//     cout<<"Enter Shyam's age :";
//     cin>>Shyam;

//     int Ajay;
//     cout<<"Enter Ajay's age :";
//     cin>>Ajay;

//     if(Ram<Shyam){
//         if(Ram<Ajay){
//             cout<< "Ram is the youngest";
//         }
//         else{
//             cout<<"Ajay is the youngest";
//         }
//     }
//     else{
//         if(Shyam<Ajay){
//             cout<<"Shyam is the youngest";
//         }
//         else{
//             cout<<"Ajay is the youngest";
//         }
//     }
//     return 0;
// }

// Take user input and check who is the very good, good, average, and fail

// #include <iostream>
// using namespace std;
// int main(){
//     int marks;
//     cout<<"Enter marks :";
//     cin>>marks;

//     if(marks>=81 && marks<=100){
//         cout<<"very good";
//     }
//     else if(marks>=61 && marks<=80){
//         cout<<"good";
//     }
//     else if(marks>=41 && marks<=60){
//         cout<<"Average";
//     }
//     else{
//         cout<<"fail";
//     }
//     return 0;
// }

// Take user input and  write a program to find out lies in the 1st quadrant, 2nd quadrant,
// 3rd quadrant, 4th quadrant, on the x-axis and y-axis or at the origin 

// #include <iostream>
// using namespace std;
// int main() {
//     float x, y;
    
//     // Input the coordinates
//     cout << "Enter the coordinates (x, y): ";
//     cin >> x >> y;
    
//     // Check for the location of the point
//     if (x == 0 && y == 0) {
//         cout << "The point lies at the origin." << endl;
//     } else if (x == 0) {
//         cout << "The point lies on the y-axis." << endl;
//     } else if (y == 0) {
//         cout << "The point lies on the x-axis." << endl;
//     } else if (x > 0 && y > 0) {
//         cout << "The point lies in the 1st quadrant." << endl;
//     } else if (x < 0 && y > 0) {
//         cout << "The point lies in the 2nd quadrant." << endl;
//     } else if (x < 0 && y < 0) {
//         cout << "The point lies in the 3rd quadrant." << endl;
//     } else if (x > 0 && y < 0) {
//         cout << "The point lies in the 4th quadrant." << endl;
//     }

//     return 0;
// }

// switch statement
// write a c++ program to create a calculator that performs basic arithmetic operations

// #include <iostream>
// using namespace std;
// int main(){
//     int N1;
//     cin>>N1;

//     char op; //operator
//     cin>>op;

//     int N2;
//     cin>>N2;
   
//     switch(op){
//         case '+':
//             cout<<N1+N2<<endl;
//             break;

//         case '-':
//             cout<<N1-N2<<endl;
//             break;

//         case '*':
//             cout<<N1*N2<<endl;
//             break;

//         case '/':
//             cout<<N1/N2<<endl;
//             break;

//         default :
//             cout<<"Invalid";
//     }
// }