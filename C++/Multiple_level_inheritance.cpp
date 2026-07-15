#include <iostream>
#include <string>
using namespace std;
class Person{
public:
    int age;
    string name;
};

class student : public Person{
public:
    int rollNo;
};

class gradstudent: public student{
public:
    string researchArea;
};

int main(){
    gradstudent s1;
    s1.name = "Nikhil Kadyan";
    s1.age = 19;

    cout << "name :" << s1.name << endl;
    cout << "Age :" << s1.age << endl;

    return 0;
}