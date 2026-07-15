#include <iostream>
using namespace std;
class Base
{
    public:
    Base()
    {
        cout<<"Base Construtor"<<endl;
    }
    virtual ~Base()
    {
        cout<<"Base Destructor"<<endl;
    }
};
class Derived: public Base
{
    public:
    Derived()
    {
        cout<<"Derived Construtor"<<endl;
    }
    ~Derived()
    {
        cout<<"Derived constructor"<<endl;
    }
};
int main()
{
    Base *b=new Derived();
    delete b;
    return 0;
}