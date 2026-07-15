// Data Types

// Integer = 4 bytes
// char = 1 byte
// float = 4 bytes
// bool = 1 byte
// double = 8 bytes

// Typeconversion

// #include <iostream>
// using namespace std;
// int main(){
//     char grade = 'b';

//     int value = grade;

//     cout << value << endl;

//     return 0;
// }

// Typecasting 
// #include <iostream>
// using namespace std;
// int main(){
//     double price = 102.25;

//     int new_price = (int)price;

//     cout << new_price << endl;
//     return 0;
// }

// input in C++

// #include <iostream>
// using namespace std;
// int main(){
//     int age;
//     cout << "Enter your age :";
//     cin >> age;

//     cout << "Your age is :" << age << endl;
//     return 0;
// }

// Operators

// --> arithmetic operators 

// #include <iostream>
// using namespace std;

// int main(){
//     int a = 10, b = 5;
//     int sum = a + b;
//     int difference = a - b;
//     int multiply = a * b;
//     int divide = a / b;
//     int modulus_operator = a % b;

//     cout <<"sum is :" << sum << endl;
//     cout <<"difference is :" << difference << endl;
//     cout <<"multiply is :" << multiply << endl;
//     cout <<"divide is :" << divide << endl;
//     cout << "modulus operator is :" << modulus_operator << endl;

//     return 0;
// }

// --> Relational operators 

// #include <iostream>
// using namespace std;
// int main(){
//     int a = 1, b = 2, c = 3, d = 4, e = 5;

//     cout << (a < b) << endl; // true
//     cout << (a > b) << endl; // false
//     cout << (a <= b) << endl; // true
//     cout << (a >= b) << endl; // false
//     cout << (a == b) << endl; // false
//     cout << (b == c) << endl; // false

//     return 0;
// }

// --> Logical Operators 

#include <iostream>
using namespace std;
int main(){
    int a = 1, b = 2, c = 3, d = 4, e = 4;

    cout << ( (a > b) || (c == d) || (e >= d) ); // False , false , True

    return 0;
}