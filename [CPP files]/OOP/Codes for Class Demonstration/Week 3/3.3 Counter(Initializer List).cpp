#include <iostream>
using namespace std;

class Counter
{
private:
    int count;
    const int dummyConst; /// This const variable can only be initialized with initializer list
public:
    void reset(){
        count = 3 * dummyConst;
    }
    void inc_count(){
        count++;
    }
    int getCount(){
        return count;
    }

    Counter():count(0),dummyConst(1)
    {}

    /// Initializer list executes before the body of the function.
    Counter(int value):count(value),dummyConst(2)
    {}

    ~Counter(){
        cout<<"Destructor Function\n";
    }
};



int main()
{
    Counter c1(5),c2,c3;

    c1.reset();
    c1.inc_count();
    c1.inc_count();
    c1.inc_count();
    cout<<c1.getCount()<<endl;
    return 0;
}
