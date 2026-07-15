// #include <iostream>
// using namespace std;
// void print(int n){
//     if(n==0) return; //base case
//     cout<<n<<endl; // work
//     print(n-1); // call
// }
// int main(){
//     print(3);
// }

// print 1 to n using recursion

// #include <iostream>
// using namespace std;
// void print(int x , int n){
//     if(x>n) return;
//     cout<<x<<endl;
//     print(x+1,n);
// }
// int main(){
//     int n;
//     cout<<"Enter n:";
//     cin>>n;
//     print(1,n);
// }

// print sum from 1 to n (return type)

#include <iostream>
using namespace std;
int sum(int n){
    if(n==1) return 1;
    return n + (n-1);
}
int main(){
    int n;
    cout<<"Enter n:";
    cin>>n;
    cout<<sum(n);
}