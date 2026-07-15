#include <iostream>
using namespace std;
class Animal
{
    public:
    virtual void sound()
    {
        cout<<"Animal makes sound"<<endl;
    }
};
class Dog : public Animal
{
    public:
    void sound() override
    {
        cout<<"Dog Barks"<<endl;
    }
};

class cat: public Animal
{
    public : 
    void sound() override 
    {
        cout<<"cat meows"<<endl;
    }
};
int main()
{
    Animal *a1=new Dog();
    Animal *a2=new cat();

    a1->sound();
    a2->sound();

    delete a1;
    delete a2;
    return 0;
}