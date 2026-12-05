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
    /**
        # Constructor is called whenever an object is defined. Constructor has the same name as class name.

        # USE:  1. To initialize member variable with appropriate value.
                2. To do some initial work which is required at the startup (Broader Perspective).

        # If no constructor is present in the class definition then compiler add default constructor with no parameter with empty function body.
         Example for Counter Class - Counter(){}
    */

    /// Comment the zero argument constructor and try to build again. Default constructor will not be added as there is one other constructor.
    Counter()
    {
        count = 0;
        cout<<"Constructor (0-arg) is called\n";
    }

    /**
        multiple overloading of constructor is possible. One can define constructor with parameter list.
    */
    Counter(int value)
    {
        count = value;
        cout<<"Constructor (1-arg) is called\n";
    }

    /**
        Destructor is called whenever an object is deallocated.
    */
    ~Counter(){
        cout<<"Destructor Function\n";
    }

};



int main()
{
    Counter c1(10),c2,c3;

    c1.reset();
    c1.inc_count();
    c1.inc_count();
    c1.inc_count();
    cout<<c1.getCount()<<endl;
    return 0;
}



