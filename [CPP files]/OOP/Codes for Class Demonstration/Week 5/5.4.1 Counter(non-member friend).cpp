#include <iostream>
using namespace std;

class Counter
{
private:
    unsigned int count;
public:
    Counter() : count(0){  }
    Counter(int val);
    unsigned int get_count() const{
        return count;
    }
    Counter operator ++ ();
    Counter operator ++ (int);

    Counter operator + (const Counter& c)const;
};

// non-member function
Counter operator + (int val, Counter c){
    return Counter(val+c.get_count()); //cannot access private member
}

Counter::Counter(int val){
    count = val;
}
Counter Counter::operator ++ (){
    ++count;
    return *this;
}
Counter Counter::operator ++ (int){
    return Counter(count++);
}
Counter Counter::operator + (const Counter& c)const{
    return Counter(count+c.count);
}

int main(){
    Counter c1, c2(5), c3(10);
    cout << "\nc1=" << c1.get_count();
    cout << "\nc2=" << c2.get_count();
    cout << "\nc3=" << c3.get_count();

    c1 = 10+c2;

    cout << "\nc1=" << c1.get_count();
    cout << "\nc2=" << c2.get_count();
    cout << "\nc3=" << c3.get_count();

    return 0;
}
