// #include <iostream>
// using namespace std;
// int main(){
//     int a = 4, b = 8;

//     cout << (a & b);
//     return 0;
// }

// decimal to binary

// #include <iostream>
// using namespace std;

// int decimalToBinary(int decNum){
//     int ans = 0, pow = 1;

//     while(decNum > 0){
//     int rem = decNum % 2;
//     decNum /= 2;

//     ans += (rem * pow);
//     pow *= 10;
//     }
//     return ans;
// }

// int main(){
//     int decNum = 50;

//     for(int i=1; i<=10; i++){
//         cout << decimalToBinary(i) << endl;
//     }

//     cout << decimalToBinary(decNum) << endl;
// }

// Binary to decimal

#include <iostream>
using namespace std;
int binToDecimal(int binNum){
    int ans = 0, pow = 1;

    while(binNum > 0){
        int rem = binNum % 10;
        ans = ans + ( rem * pow);

        binNum = binNum / 10;
        pow = pow * 2;
    }
    return ans;

}

int main(){
    cout << binToDecimal(101) << endl;
    return 0;
}