// Number checking code

// #include <iostream>
// using namespace std;
// int main(){
//     int n = -18;
//     if(n >= 0){
//         cout << "Positive" << endl;
//     }
//     else{
//         cout << "Negative" << endl;
//     }
//     return 0;
// }

// Age checking code

// #include <iostream>
// using namespace std;
// int main(){
//     int age;
//     cout << "Enter your age :";
//     cin >> age;

//     if(age >= 18){
//         cout << "Yes , You can vote";
//     }
//     else{
//         cout << "No , You can't vote";
//     }
//     return 0;
// }

// check number is even or odd
// #include <iostream>
// using namespace std;
// int main(){
//     int number;
//     cout << "Enter your number :";
//     cin >> number;

//     if(number % 2 == 0){
//         cout << "Number is even";
//     }
//     else{
//         cout << "Number is odd";
//     }
//     return 0;
// }

// grade printing code

// #include <iostream>
// using namespace std;
// int main(){
//     int marks;
//     cout << "Enter your marks:";
//     cin >> marks;

//     if(marks >= 80){
//         cout << "You scored 'A' Grade";
//     }
//     else if(marks >= 60){
//         cout << "You scored 'B' Grade";
//     }
//     else if(marks >= 40){
//         cout << "You scored 'C' Grade";
//     }
//     else{
//         cout << "You were Fail";
//     }
//     return 0;
// }

// check number is lowercase or uppercase

// #include <iostream>
// using namespace std;
// int main(){
//     char ch;
//     cout << "Enter your character :";
//     cin >> ch;

//     if(ch >= 'a' && ch <= 'z'){
//         cout << "Character is Lowercase";
//     }
//     else{
//         cout << "Character is Uppercase";
//     }
//     return 0;
// }

// Find the ASCII value of characters

// #include <iostream>
// using namespace std;
// int main(){
//     char ch;
//     cout << "Enter your value or alphabet :";
//     cin >> ch;

//     if(ch >= 65 && ch <= 90){
//         cout << "Character is Uppercase";
//     }
//     else{
//         cout << "Character is Lowercase";
//     }
//     return 0;
// }

// Ternary Operator

#include <iostream>
using namespace std;
int main(){
    int n = -21;

    cout << (n >= 0 ? "Positive" : "Negative") << endl;
    return 0;
}