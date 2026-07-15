// creating an array
#include <iostream>
using namespace std;
int main(){
    int counting[5] = {71,72,73,74,75};

    double price[] = {8.8, 9.8, 7.8, 9.9};
    int size = 4;
    cout << price[2] << endl;

    counting[2] = {77};
    cout << counting[2] << endl;

    cout << sizeof(price) << endl;

    // loops

    for(int i=0; i<size; i++){
        cout << price[i] << endl;
    }
    return 0;
}