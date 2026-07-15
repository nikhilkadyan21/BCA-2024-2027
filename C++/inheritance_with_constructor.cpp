#include <iostream>
using namespace std;
class A
{
    public:
    A()
    {
        cout<<"I am in class A"<<endl;
    }
};
class B: public A
{
    public:
    B()
    {
        cout<<"I am in class B"<<endl;
    }
};
int main()
{
    B b1;
    return 0;
}