#include <iostream>
using namespace std;
class Animal{
    public:
    virtual void sound()
    {
        cout<<"Animal makes sound"<<endl;
    }
};
class dog : public Animal
{
    public : 
    void sound () override{
        cout<<"dog barks"<<endl;
    }
};

class cat: public Animal{
    public:
    void sound() override
    {
        cout<<"cat meows"<<endl;
    }
};
int main()
{
    Animal *a;
    dog d;
    cat c;
    a = &d;
    a->sound();
    return 0;
}