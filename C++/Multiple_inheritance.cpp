#include <iostream>
#include <string>
using namespace std;
class Person{
public:
    int age;
    string name;
};

class student{
public:
    string subject;
    double salary;
};

class TS: public student,public Person{
public:
    string researchArea;
};

int main(){
    TS t1;
    t1.name = "Nikhil Kadyan";
    t1.subject = "C++";

    cout << t1.name << endl;
    cout << t1.subject << endl;

    return 0;
}