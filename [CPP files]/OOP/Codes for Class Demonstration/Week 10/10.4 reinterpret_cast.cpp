#include<iostream>

using namespace std;

int main()
{
    int integer[]={1,2,3};

    //cout<<static_cast<char>(integer[1]);
    char *c = reinterpret_cast<char*>(integer);

    for(int i=0;i<3*sizeof(int);i++)
    {
        cout << (int)c[i]<<endl;
    }
}
