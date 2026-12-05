// counten.cpp
// inheritance with Counter class
#include <iostream>
using namespace std;
////////////////////////////////////////////////////////////////
class Counter //base class
{
protected: //NOTE: not private
    unsigned int count; //count
public:
    Counter() : count(5) //no-arg constructor
    {
        cout<<"from counter no arg\n";
    }
    Counter(int c) : count(c) //1-arg constructor
    { cout<<"from counter 1 arg\n";}
    unsigned int get_count() const //return count
    {
        return count;
    }
    Counter operator ++ () //incr count (prefix)
    {
        return Counter(++count);
    }

};

////////////////////////////////////////////////////////////////
class CountDn : public Counter //derived class
{
    int sign;
public:
    Counter operator -- () //decr count (prefix)
    {
        return Counter(--count);
    }
    CountDn():Counter()
    {
        cout<<"from Countdn\n";
    }
    CountDn(int a):sign(0),Counter(a)
    {
        cout<<"from 1 arg Countdn"<<a<<"\n";
    }
};
////////////////////////////////////////////////////////////////

int main()
{
    CountDn c1(10); //c1 of class CountDn

    cout << "\nc1=" << c1.get_count(); //display c1
    Counter c= ++c1;
    ++c1;
    ++c1; //increment c1, 3 times
    cout << "\nc1=" << c1.get_count(); //display it
    --c1;
    --c1; //decrement c1, twice
    cout << "\nc1=" << c1.get_count(); //display it
    cout << endl;


    return 0;
}
