// Decimal to Binary Number 
// #include <iostream>
// using namespace std;
// int decToBinary(int decNum){
//     int ans = 0, pow = 1;

//     while(decNum > 0){
//         int rem = decNum % 2;
//         decNum = decNum / 2;
//         ans = ans + (rem * pow);
//         pow = pow * 10;
//     }
//     return ans;
// }

// int main(){
//     int decNum = 101;

//     cout << decToBinary(decNum) << endl;
//     // for(int i=1; i<=15; i++){
//     //     cout << decToBinary(i) << endl;
    
//     return 0;
// }

// Binary to Decimal Number

#include <iostream>
using namespace std;
int  binToDecimal(int binNum){
    int ans = 0, pow = 1;

    while(binNum > 0){
        int rem = binNum % 10;
        ans = ans + (rem * pow);
        binNum = binNum / 10;
        pow = pow * 2;
    }
    return ans;
}

int main(){
    cout << binToDecimal(110010);

    return 0;
}