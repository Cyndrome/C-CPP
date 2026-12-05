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
    operator int(){
        return count;
    }
};

int main(){
    Counter c1(5);
    int val;
    cout<<static_cast<int>(c1);
}
