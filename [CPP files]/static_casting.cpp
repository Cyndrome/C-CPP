#include <iostream>
using namespace std;

int main()
{
    int int_var = 65;
    char varchar = static_cast<char>(int_var);
    cout << varchar << endl;
    return 0;
}