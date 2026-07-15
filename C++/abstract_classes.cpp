#include <iostream>
using namespace std;

class Animal // This is the abstract class -> due to it contains a pure virtual function 
{
    public:
    virtual void sound() =0; // This is a pure virtual function
};
class Dog : public Animal
{
    public:
    void sound() override{
        cout<<"Dog barks"<<endl;
    }
};

int main(){
    // Animal a;
    Dog d;
    d.sound();
    return 0;
}