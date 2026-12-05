#include <fstream> //for file streams
#include <iostream>
using namespace std;
////////////////////////////////////////////////////////////////
class person //class of persons
{
protected:
    char name[80]; //person’s name
    short age; //person’s age
public:
    void getData() //get person’s data
    {
        cout << "Enter name:";
        cin >> name;
        cout << "Enter age:";
        cin >> age;
    }
    virtual void v_func()
    {
        cout<<"from person\n";
    }
};

class student:public person
{
public:
    string studentID;
    void setData(string a)
    {
        studentID=a;
    }
    virtual void v_func()
    {
        cout<<"from student\n";
    }
};

int main()
{
    person pers; //create person variable

    pers.getData(); //get data for person
//create ofstream object
    ofstream outfile("PERSON.DAT", ios::binary);
    outfile.write(reinterpret_cast<char*>(&pers), sizeof(pers));

    outfile.close();

    student s;
    s.getData();
    s.setData("124425  ");
    outfile.open("STUDENT.DAT", ios::binary);
    outfile.write(reinterpret_cast<char*>(&s), sizeof(s));

    return 0;
}
