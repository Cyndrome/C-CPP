#define abs(n) ( (n<0)?(-n): (n) )

#include<iostream>
using namespace std;

template<typename T1, typename T2>
void display(T1 val1, T2 val2)
{
    cout<<"First Data : "<<val1<<flush;
    cout<<"; Second Data : "<<val2<<endl;
    cout.fill('-'); cout.width(50);
    cout<<' '<<endl;
}
int main()
{
    int a = 10;
    float b = 1.5;
    char c = 'a';

    display(a,c);
    display(b,c);
    display(a,b);
}
