// #include <iostream>
// using namespace std;

// //x^y = x*x*x*x --y time
// int powercal(int x, int y){
//     int digit 

// }
// bool fun(int n ){
//     int digit = 0 , m = n;
//     while (m=n){
//         digit++;
//         m = m / 10;
//     }
//     cout << digit << endl;
//     return 0;
// }

// int mian(){
//     int n ;
//     cin >> n;
//     int a = 7, b = 3
// }

#include <iostream>
#include <cmath> // for pow() function
using namespace std;

int main() {
    int num, originalNum, remainder, digits = 0;
    double sum = 0.0;

    cout << "Enter a number: ";
    cin >> num;

    originalNum = num;

    // Count number of digits
    while (originalNum != 0) {
        originalNum /= 10;
        digits++;
    }

    originalNum = num;

    // Calculate the sum of digits raised to the power of 'digits'
    while (originalNum != 0) {
        remainder = originalNum % 10;
        sum += pow(remainder, digits);
        originalNum /= 10;
    }

    // Check if number is Armstrong
    if (static_cast<int>(sum) == num)
        cout << num << " is an Armstrong number." << endl;
    else
        cout << num << " is not an Armstrong number." << endl;

    return 0;
}
f