#include <iostream>
#include <string>
using namespace std;
class student{
public:
    string name;
    double* cgpaPtr;

    student(string name,double cgpa){
        this->name = name;
        cgpaPtr = new double;
        *cgpaPtr = cgpa;
    }

    void getinfo(){
        cout << name << endl;
        cout << *cgpaPtr << endl;

    }

    ~student(){
        cout << "Hi , I am destructor";
        delete cgpaPtr;
    }
};

int main(){
    student s1("Nikhil kadyan", 6.32);
    s1.getinfo();
    return 0;
};