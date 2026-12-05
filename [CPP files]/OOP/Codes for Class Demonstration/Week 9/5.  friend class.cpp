// friclass.cpp
// friend classes
#include <iostream>
using namespace std;
////////////////////////////////////////////////////////////////
class alpha
{
private:
    int data1;
public:
    //int getData(){return data1;}
    alpha() : data1(99) { } //constructor
    friend class beta; //beta is a friend class
};
class derAlpha:public alpha
{
    private: int ddata1;
};
////////////////////////////////////////////////////////////////
class beta
{
public: //access private alpha data
    void func1(derAlpha a)
    {
        cout << "\ndata1=" << a.ddata1;
    }
    void func2(derAlpha a)
    {
        cout << "\ndata1=" << a.data1;
    }
};
////////////////////////////////////////////////////////////////
int main()
{
    derAlpha a;
    beta b;
    //a.getData();
    b.func1(a);
    b.func2(a);
    cout << endl;
    return 0;
}
