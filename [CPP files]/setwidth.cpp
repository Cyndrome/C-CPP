#include <iomanip>
#include <iostream>
using namespace std;

int main()
{
    long pop1 = 2425785, pop2 = 47, pop3=9761;
    cout << left << setw(16) << "LOCATION" 
         << setw(12) << "POPULATION" << endl
         << left << setw(16) << "Vatican City"
         << setw(8) << pop2 << endl
         << left << setw(16) << "Venice" 
         << setw(8) << pop3 << endl
         << left << setw(16) << "Milan" 
         << setw(8) << pop1 << endl;
    return 0;
}