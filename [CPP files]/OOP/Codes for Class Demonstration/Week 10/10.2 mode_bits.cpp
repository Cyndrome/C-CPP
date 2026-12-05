#include<iostream>
#include<fstream>

using namespace std;

int main()
{
    fstream file;
    file.open("file.txt",ios::out);
    if(!file) cout<<"error openning";
    file<<"Writing Something ...\n";
    file.close();

    file.open("file.txt",ios::app);
    if(!file) cout<<"error openning";
    file<<"Appending Something ...\n";
    file.close();

    char text[100];
    file.open("file.txt",ios::in|ios::ate);
    if(!file) cout<<"error openning";
    while(!file.eof())
    {
        file.getline(text,100,'\n');
        cout<<text<<'\n';
    }
    file.close();

    return 0;
}
