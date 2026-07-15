// Function syntax
// returnType printhello() {
    // cout << "HELLO":
// }

// Example of creating a function

// #include <iostream>
// using namespace std;
// // function defination
// void printJaat(){
//     cout << "JAAT";
// }

// int main(){
//     printJaat(); // function call
//     return 0;
// }

// Fuction which returns a sum of two variables

// #include <iostream>
// using namespace std;
// int sum(int a, int b){
//    int s = a + b;
//    return s;
// }

// int main(){
//     sum(10,7);
//     cout << sum(10,7);

//     return 0;
// } 

// Function shows us to which is the minimum number

// #include <iostream>
// using namespace std;
// int minOfTwo(int a, int b){
//     if(a < b){
//         return a;
//     }else{
//         return b;
//     }
// }

// int main(){
//     minOfTwo(2,4);
//     cout << minOfTwo(2,1);

//     return 0;
// }

// calculate the sum of numbers from 1 to N.

// #include <iostream>
// using namespace std;

// int sumN(int n){
//     int sum = 0;

//     for(int i=1; i<=n; i++){
//         sum += i;
//     }

//     return sum;
// }

// int main(){
//     sumN(5);
//     cout << sumN(5) << endl;
//     return 0;
// }

// Calculate N Factorial

// #include <iostream>
// using namespace std;
// int factorialN(int n){
//     int fact = 1;

//     for(int i=1; i<=n; i++){
//         fact *= i;
//     }
//     return fact;
// }

// int main(){
//     factorialN(5);
//     cout << factorialN(5) << endl;
// }

// Pass By Value
// #include <iostream>
// using namespace std;
// int passByValue(int a, int b){
    
//     return a+b;
// }

// int main(){
//     int x = 3, y = 4;
    
//     cout << passByValue(x,y) << endl;
// }

// Calculate sum of digits of number

// #include <iostream>
// using namespace std;

// int sumOfDigits(int num){

//     int digitSum = 0;

//     while(num > 0){
//         int lastDigit = num % 10;
//         num = num / 10;
//         digitSum += lastDigit;
//     }

//     return digitSum;
// }

// int main(){
//     cout << sumOfDigits(758) << endl;
// }

// calculate ncr binomial coefficient for n & r

#include <iostream>
using namespace std;

int bioCoff(int n){
    int fact = 1;
    
    for(int i = 1;  i<=n; i++){
        fact *= i;
    }
    return fact;
}

int nCr(int n, int r){
    int fact_n = bioCoff(n);
    int fact_r = bioCoff(r);
    int fact_nMr = bioCoff(n-r);

    return fact_n / (fact_r * fact_nMr);
}

int main(){
    int n = 8, r = 2;
    cout << nCr(n,r) << endl; 

    return 0;
}