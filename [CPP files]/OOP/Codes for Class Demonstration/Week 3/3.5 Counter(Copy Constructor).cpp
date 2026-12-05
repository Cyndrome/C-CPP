#include <iostream>
using namespace std;

class Counter
{
private:
    int count;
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

    Counter():count(0)
    {}

    Counter(int value):count(value)
    {}

    ~Counter(){
        cout<<"Destructor Function\n";
    }
};



int main()
{
    Counter c1(10);
    Counter c2 = c1;
    Counter c3(c2);

    c1.reset();
    c1.inc_count();
    c1.inc_count();
    c1.inc_count();
    c2.reset();
    c2.inc_count();
    c2.inc_count();
    c2.inc_count();
    c3.reset();
    c3.inc_count();
    c3.inc_count();
    c3.inc_count();
    cout<<c1.getCount()<<endl;
    cout<<c2.getCount()<<endl;
    cout<<c3.getCount()<<endl;
    return 0;
}
