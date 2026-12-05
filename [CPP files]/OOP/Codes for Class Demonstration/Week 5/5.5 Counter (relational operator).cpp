//
// Created by Faisal Hussain on 10/7/24.
//
#include <iostream>
using namespace std;
class Counter
{
    int count;
public:
    Counter():count(0){}
    Counter(int val):count(val){}
    int getCount(){
        return count;
    }
    int reset(){
        count = 0;
    }
    bool operator <  (const Counter& right)const{
        return count < right.count;
    }
    bool operator >  (const Counter& right)const{
        return count > right.count;
    }
    bool operator <= (const Counter& right)const{
        return count <= right.count;
    }
    bool operator >= (const Counter& right)const{
        return count >= right.count;
    }
    bool operator == (const Counter& right)const{
        return count == right.count;
    }
    bool operator != (const Counter& right)const{
        return count != right.count;
    }
};


int main(){
    Counter c1(10),c2(10);
    if(c1>c2)cout<<"c1 is greater than c2\n";
    if(c1<c2)cout<<"c1 is smaller than c2\n";
    if(c1<=c2)cout<<"c1 is smaller or equal to c2\n";
    if(c1>=c2)cout<<"c1 is greater or equal to c2\n";
    if(c1==c2)cout<<"c1 is equal to c2\n";
    if(c1!=c2)cout<<"c1 is not equal to c2\n";
}
