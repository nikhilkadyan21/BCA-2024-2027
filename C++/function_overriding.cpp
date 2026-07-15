#include <iostream>
using namespace std;

class a
{
    public:
    void show()
    {
        cout<<"I am in class A"<<endl;
    }
};

class B: public A
{
    public :
    void show()
    {
        cout<<"I am in class B"<<endl;
    }
}