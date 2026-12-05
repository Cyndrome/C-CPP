#include <iostream>
using namespace std;

class Counter
{
private:
    int count;
    char *p;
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
    char getP(){
        if(p==NULL) return ' ';
        else return *p;
    }

    Counter():count(0)
    {
        p = (char*)malloc(sizeof(char));
        *p = 'H';
    }

    Counter(int value):count(value)
    {
        p = (char*)malloc(sizeof(char));
        *p = 'I';
    }

    /// can not overload.
    ~Counter(){
        /// Using dynamic memory technique some memory space is allocated for this class.
        /// So it needs to be freed up in destructor.
        free(p);
        cout<<"Destructor Function\n";
    }
};



int main()
{
    Counter c1(10); //,c2;

    /** 
     "Destructor Function" is printed twice because the main() function creates two Counter objects (c1 and c2), 
     and C++ automatically calls the destructor once for each object when it goes out of scope. Uncomment the lines
     above and below to change number of objects to 2.
    */
    
    c1.reset();
    c1.inc_count();
    c1.inc_count();
    c1.inc_count();
    cout<<c1.getCount()<<endl;
    cout<<c1.getP()<<endl;
    // cout<<c2.getP()<<endl;
    return 0;
}
