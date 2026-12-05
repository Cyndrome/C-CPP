// friend.cpp
// friend functions
#include <iostream>
using namespace std;
////////////////////////////////////////////////////////////////
///Forward Declaration
class beta; //needed for frifunc declaration
class alpha
{
private:
    int data;
public:
    alpha() : data(3) { cout<<"const\n";} //no-arg constructor
    friend int frifunc(alpha, beta); //friend function

    friend ostream& operator<<(ostream& out,const alpha& a);
};
////////////////////////////////////////////////////////////////
class beta
{
private:
    int data;
public:
    beta() : data(7) { } //no-arg constructor
    friend int frifunc(alpha, beta); //friend function
};
////////////////////////////////////////////////////////////////
int frifunc(alpha a, beta b) //function definition
{
    return( a.data + b.data );
}


ostream& operator<<(ostream& out,const alpha& a)
{
    out<<a.data;
}
//--------------------------------------------------------------
int main()
{
    alpha aa;
    beta bb;
    //cout << frifunc(aa, bb) << endl; //call the function

    cout<<"calling << \n";
    cout << aa<<endl;
    return 0;
}
