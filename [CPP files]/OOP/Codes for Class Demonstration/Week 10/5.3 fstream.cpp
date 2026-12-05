// saves person object to disk and read from disk
#include <fstream> //for file streams
#include <iostream>
using namespace std;
////////////////////////////////////////////////////////////////
class person //class of persons
{
protected:
    string name; //person’s name
    short age; //person’s age
public:
    void getData() //get person’s data
    {
        cout << "Enter name:";
        getline(cin,name);
        cout << "Enter age:";
        cin >> age;
    }
    void showData() //display person’s data
    {
        cout << "Name: "<< name << endl;
        cout << "Age: " << age << endl;
    }
};
////////////////////////////////////////////////////////////////
int main()
{
    person pers,pers1; //create a person
    pers.getData(); //get data for person
    //create ofstream object
    fstream file;
    file.open("PERSON.DAT", ios::out|ios::binary);
    //write to it
    file.write(reinterpret_cast<char*>(&pers), sizeof(pers));

    file.close();
    file.open("PERSON.DAT", ios::in|ios::binary);
    file.read( reinterpret_cast<char*>(&pers1), sizeof(pers1) );
    pers1.showData(); //display person

    return 0;
}
