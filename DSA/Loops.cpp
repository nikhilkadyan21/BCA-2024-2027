// While Loop
// Ques 1 -: Print counting 1 to 5

// #include <iostream>
// using namespace std;
// int main(){
//     int count = 1;
//     while( count <= 5){
//         cout << count << " " << endl;
//         count++;
//     }
//     return 0;
// }

// For loop
// Ques 2 -: Sum of number from 1 to n using for loop

// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout << "Enter a:";
//     cin >> n;

//     int sum = 0;

//     for(int i = 1; i<=n; i++){
//         sum = sum + i;

//     }
//     cout << sum << endl;

//     return 0;
// }

// Ques 3 -: Sum of all odd numbers from 1 to n

// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout << "Enter n:";
//     cin >> n;

//     int odd_sum = 0;

//     for(int i=1; i<=n; i++){
//         if(i%2!=0){
//             odd_sum = odd_sum + i;
//         }
//     }
//     cout << odd_sum << endl;
//     return 0;
// }

// Nested Loops

#include <iostream>
using namespace std;
int main(){
    int m;
    cout << "Enter m :";
    cin >> m;

    int n;
    cout << "Enter n :";
    cin >> n;

    for(int i=1; i<=m; i++){
        for(int j=1; j<=n; j++){
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}