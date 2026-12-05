#include <iostream>
#include <fstream>
using namespace std;

int output()
{
    ofstream fout("3.0 3.5.0 test.txt");  // create output file

    if(!fout)
    {
        cout << "Cannot open output file.\n";
        return 1;
    }

    fout << "Hello! 19\n";
    fout << 100 << endl;

    fout.close();
}
int main()
{

    output();

    ifstream fin("3.0 3.5.0 test.txt"); // open input file

    if(!fin)
    {
        cout << "Cannot open input file.\n";
        return 1;
    }

    char str[80];
    int i;

    fin >> str >> i;
    cout << str << ' ' << i << endl;

    fin.close();

    return 0;
}
