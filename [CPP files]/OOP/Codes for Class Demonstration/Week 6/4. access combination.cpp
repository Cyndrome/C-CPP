// pubpriv.cpp
// tests publicly- and privately-derived classes
#include <iostream>
using namespace std;
////////////////////////////////////////////////////////////////
class A //base class
{
private:
    int privdataA; ///(functions have the same access
protected: ///rules as the data shown here)
    int protdataA;
public:
    int pubdataA;
};
////////////////////////////////////////////////////////////////
class B : public A ///publicly-derived class
{
public:
    void funct()
    {
        int a;
        //a = privdataA; ///error: not accessible
        a = protdataA; //OK
        a = pubdataA; //OK
    }
};
////////////////////////////////////////////////////////////////
class C : private A ///privately-derived class
{
public:
    void funct()
    {
        int a;
        //a = privdataA; ///error: not accessible
        a = protdataA; //OK
        a = pubdataA; //OK
    }
};

class D : protected A ///protectly-derived class
{
public:
    void funct()
    {
        int a;
        //a = privdataA; ///error: not accessible
        a = protdataA; //OK
        a = pubdataA; //OK
    }
};
class DD : class D
{

};


////////////////////////////////////////////////////////////////
int main()
{
    int a;
    B objB;
    ///a = objB.privdataA; //error: not accessible
    ///a = objB.protdataA; //error: not accessible
    a = objB.pubdataA; ///OK (A public to B)

    C objC;
    ///a = objC.privdataA; ///error: not accessible
    ///a = objC.protdataA; ///error: not accessible
    ///a = objC.pubdataA; ///error: not accessible (A private to C)

    D objD;
    ///a = objD.pubdataA; //error : not accessible as protected inheritance

    return 0;
}
