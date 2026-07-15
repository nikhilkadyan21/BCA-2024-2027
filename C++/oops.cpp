// OBJECTS =  Objects are entities in the real world.
// CLASS = class is like blueprint of these entities.

#include <iostream>
#include <string>
using namespace std;

class Teacher{

public:  

// properties / attributes 
    string name;
    string subject;
    string dept;
    double salary;

// Non-Parameterized constructor
    Teacher(){
        dept = "Computer Science";
    }

// Parameterized constructor
    Teacher(string name,string dept,string subject, double salary){
        this->name = name;
        this->dept = dept;
        this->subject = subject;
        this->salary = salary;
    }

// copy constructor

    Teacher(Teacher &orgObj){

        cout << "I am copy constructor" << endl;
        this->name = orgObj.name;
        this->subject = orgObj.subject;
        this->dept = orgObj.dept;
        this->salary = orgObj.salary;
    }
    
// Methods
    void changedept(string newdept){
        dept = newdept;
    }

// setter
    void setSalary(double s){
        salary = s;
    }

// getter
    double getSalary(){
        return salary;
    }

    void getinfo(){
        cout << name << endl;
        cout << subject << endl;
        cout << dept << endl;
        cout << salary << endl;
    }
}; 

class Account{
private:
    float balance;
    string password;  // data hiding

public:
    string username;
    string userID;  
};

int main(){
    Teacher t1("Nikhil Kadyan" , "C++" , "Computer Science" , 25000); // constructor call
    // t1.getinfo();
    // t1.name = "Nikhil Kadyan";
    // t1.subject = "C++";
    // t1.setSalary(30000);
    
    // cout << t1.name << endl;
    // cout << t1.subject << endl;
    // cout << t1.dept << endl;
    // cout << t1.getSalary() <<endl;

    // Teacher t2(t1); // default copy constructor
    // t2.getinfo();

    Teacher t2(t1); // custom copy constructor
    t2.getinfo();

    return 0;
}