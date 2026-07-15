#include <iostream>
using namespace std;

class solve
{
    public:
    void add(int a, int b)
    {
        cout<<a + b<<endl;
    }
    void add (float a,float b)
    {
        cout<<a + b<<endl;
    }
};
int main(){
    solve s1;
    s1.add(2,3);
    // s1.add(3,4,5,6)
    s1.add(3.4f,5.6f);
    return 0;
}