#include <iostream>
using namespace std;

class Counter
{
private:
    int count; /// Generally, data members should be declared private and member functions should be declared public.
public:
    void reset(){
        count = 0;
    }
    void inc_count(){
        count++;
    }
    int getCount(){
        return count;
    }
};


int main()
{
    Counter c1,c2,c3;
    /**
        For c1, c2, c3 objects separate memory is allocated.
        In other words c1.count, c2.count, c3.count are separate variable associated with
        their object.
    */

    //c1.count = 0; // Can not access outside the class definition count as it is a private member.
    c1.reset(); ///Accessing a member of C1 object using Dot(.) operator
    c2.reset();
    c3.reset();
    c1.inc_count();
    c1.inc_count();
    c2.inc_count();

    cout<<c1.getCount();
    cout<<c2.getCount();
    cout<<c3.getCount();
    return 0;
}
