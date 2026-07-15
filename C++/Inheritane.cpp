#include <iostream>
#include <string>
using namespace std;

class Person{
public:
    string name;
    int age;

    // Person (string name, int age){
    //     this->name = name;
    //     this->age = age;
    // }
    Person(){

    }
};

class student : public Person{
public:
    int rollNo;

    void getinfo(){
        cout << name << endl;
        cout << age << endl;
        cout << rollNo << endl;
    }
};

int main(){
    student s1; 
    s1.name = "Nikhil Kadyan";
    s1.rollNo = 21;
    s1.age = 19;
    
    s1.getinfo();
    
    return 0;
}