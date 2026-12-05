// xsyntax.cpp
// not a working program
////////////////////////////////////////////////////////////////

#include<iostream>
#include<iomanip>
using namespace std;
class AClass                     // a class
{
    bool error_state;
public:

    class AnError                 // exception class
    {
    };
    AClass(bool test=1):error_state(test)
    {

    }
    void Func()                   // a member function
    {
        if(error_state)
            throw AnError();        // throw exception
    }
};
////////////////////////////////////////////////////////////////
int main()                       // application
{
    AClass obj1;
    obj1.Func();
    try                           // try block
    {
        //AClass obj1;               // interact with AClass objects
        obj1.Func();               // may cause error
    }
    catch(AClass::AnError)        // exception handler
    {
        // (catch block)
        cerr<<"Handling an error"<<endl;
    }
    return 0;
}
