#include <iostream>
#include <string>
using namespace std;

/*            Employee
             /        \
        Engineer    Manager
             \        /
              TechLead            <- the "diamond"
*/

class Employee {
private:
    int salary;
protected:
    int id;
public:
    Employee(int id): id(id), salary(10000)
    {
        cout << "New employee #" << id << " just joined us!\n";
    }
    Employee(int id, int salary): id(id), salary(salary)
    {
        cout << "New employee #" << id << " just joined us!\n";
    }
    int getID()
    {
        return id;
    }
    int getSalary()
    {
        return salary;
    }
    ~Employee()
    {
        cout << "Employee #" << id << " has just left :( \n";
    }
};

//"virtual" means "share the Employee part with other virtual children"
class Engineer: virtual public Employee
{
protected:
    string skills;
public:
    Engineer(int id):Employee(id), skills("C++")
    {
        cout << "Engineer#" << getID() << " just joined us!"
        << "\nThey know " << getSkills() << "\n";
    }
    Engineer(int id, int salary, string skills): Employee(id, salary), skills(skills)
    {
        cout << "Engineer#" << getID() << " just joined us!"
        <<"\nThey know " << getSkills() << "\n";
    }
    string getSkills()
    {
        return skills;
    }
    ~Engineer()
    {
        cout << "Engineer#" << getID() << " has left us :(\n";
    }
};

class Manager: virtual public Employee
{
protected:
    string TeamName;
    int TeamSize;
public:
    Manager(int id, string TeamName, int TeamSize):
    Employee(id, 50000), TeamName(TeamName), TeamSize(TeamSize)
    {
        cout << "Manager#" << getID() << " just joined us!"
        << "\nThey're in charge of " << TeamName
        <<"\n" << TeamSize << " members work under them.\n";
    }
    Manager(int id, int salary, string TeamName, int TeamSize):
    Employee(id, salary), TeamName(TeamName), TeamSize(TeamSize)
    {
        cout << "Manager#" << getID() << " just joined us!"
        << "\nThey're in charge of " << TeamName
        <<"\n" << TeamSize << " members work under them.\n";
    }
    ~Manager()
    {
        cout << "Manager#" << getID() << " has left us :(\n";
    }
};

// CHANGE 3: the bottom of the diamond
class TechLead: public Engineer, public Manager
{
public:
    TechLead(int id, int salary, string skills, string TeamName, int TeamSize):
    Employee(id, salary),   // TechLead itself builds the shared Employee
    Engineer(id, salary, skills),
    Manager(id, salary, TeamName, TeamSize)
    {
        cout << "TechLead#" << getID() << " just joined us!\n";
    }
    ~TechLead()
    {
        cout << "TechLead#" << getID() << " has left us :(\n";
    }
};

int main()
{
    Employee Rahim(23), Karim(27);
    Engineer Issac(4, 25000, "Ruby");
    Manager Maruf(69, "Halley's Comet", 8);

    cout << "\n--- Hiring a TechLead ---\n";
    TechLead Nadia(7, 80000, "Rust", "Voyager", 5);
    return 0;
}