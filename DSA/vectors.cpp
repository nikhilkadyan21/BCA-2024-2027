// #include <iostream>
// #include <vector>
// using namespace std;

// int main(){
//     vector<int> vec;
//     vector<int> vec = {1,2,3};
//     vector<int> vec (3,3);
//     cout << vec[0] << " ";
//     cout << vec[1] << " ";
//     cout << vec[2] << " ";
//     return 0;
// }

// For each loop in vectors

// #include <iostream>
// #include <vector>
// using namespace std;

// int main(){
//     vector<int> vec = {'a','b','c','d','e'};
//     for(char val: vec){
//         cout << val << endl;
//     }
//     return 0;
// }

// size funtion

// #include <iostream>
// #include <vector>
// using namespace std;

// int main(){
//     vector<int> vec = {'a','b','c','d',};

//     cout << "size of vector : " << vec.size() << endl;

//     for(char val: vec){
//         cout << val << endl;
//     }
//     return 0;
// }

// push_back function 

// #include <iostream>
// #include <vector>
// using namespace std;

// int main(){
//     vector<int> vec;

//     cout << "size of vector : " << vec.size() << endl;

//     vec.push_back(1);

//     cout << "size of vector after psuh_back: " << vec.size() << endl;
    
//     for(int val : vec){
//         cout << val << endl;
//     }
//     return 0;
// }

// pop_back funtion

// #include <iostream>
// #include <vector>
// using namespace std;

// int main(){
//     vector<int> vec = {1,2,3,4,5};

//     cout << "size of vector : " << vec.size() << endl;

//     vec.pop_back();

//     cout << "size of vector after pop_back: " << vec.size() << endl;
    
//     for(int val : vec){
//         cout << val << endl;
//     }
//     return 0;
// } 

// Front 

// #include <iostream>
// #include <vector>
// using namespace std;
// int main(){
//     vector<int> vec = {2,3,4,5,6};

//     cout << "Size of vector : " << vec.size() << endl;

//     cout << "First value of vector is : " << vec.front() << endl;
//     return 0;
// }

// back

// #include <iostream>
// #include <vector>
// using namespace std;
// int main(){
//     vector<int> vec = {2,3,4,5,6};

//     cout << "Size of vector : " << vec.size() << endl;

//     cout << "last value of vector : " << vec.back() << endl;
//     return 0;
// }

// at

// #include <iostream>
// #include <vector>
// using namespace std;
// int main(){
//     vector<int> vec = {2,3,4,5,6};

//     cout << "Size of Vector : " << vec.size() << endl;

//     cout << "The value which i want is : " << vec.at(3);
//     return 0;
// }

// capacity & size

// #include <iostream>
// #include <vector>
// using namespace std;
// int main(){
//     vector<int> vec;

//     vec.push_back(0);
//     vec.push_back(1);
//     vec.push_back(2);
//     vec.push_back(3);
//     vec.push_back(4);

//     cout << "size of the vector : " << vec.size() << endl; // 5
//     cout << "Capacity of the vector : " << vec.capacity() << endl; // 8
//     return 0;
// }

// Single Number

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans = 0;
        for(int val : nums){
            ans = ans ^ val;
        }
        return ans;
    }
};