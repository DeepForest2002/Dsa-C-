// in this code we will understand types of inheritence
#include <bits/stdc++.h>
using namespace std;

class Employee
{
protected:
    int empId;
    string empName;

public:
    Employee(int _empId, string _empName)
    {
        cout << "emp class ctor" << endl;
        this->empId = _empId;
        this->empName = _empName;
    }

    void display() const
    {
        cout << "Emp name is " << empName << " with id " << empId << endl;
    }
};

class Developer : public Employee
{
protected:
    string programmingLang;

public:
    Developer(int _empId, string _empName, string _programminLang) : Employee(_empId, _empName)
    {
        cout << "Developer class ctor" << endl;
        this->programmingLang = _programminLang;
    }
    void showDetails()
    {
        display();
        cout << "He is working with prog lang " << programmingLang << endl;
    }
};

// multiple inheritence = when one child class contains more than one base/parent class
class ProjectManager
{
protected:
    string projectManaged;

public:
    ProjectManager(string _projectManaged)
    {
        cout << "Project Manager ctor called" << endl;
        this->projectManaged = _projectManaged;
    }
    void showProjectDetails()
    {
        cout << "Project manager is managing project " << projectManaged << endl;
    }
};

class TeamLead
{
protected:
    int teamSize;

public:
    TeamLead(int _teamSize)
    {
        cout << "Team size ctor called" << endl;
        this->teamSize = _teamSize;
    }
    void showTeamSize()
    {
        cout << "Team size is " << teamSize << endl;
    }
};

class TechLead : public Employee, public ProjectManager, public TeamLead
{
public:
    TechLead(int _empId, string _empName, string _projectManaged, int _teamSize) : Employee(_empId, _empName), ProjectManager(_projectManaged), TeamLead(_teamSize) {}
    void showAllDetails()
    {
        cout << "Showing all details of an techlead" << endl;
        display();
        showProjectDetails();
        showTeamSize();
    }
};

int main()
{
    // single inheritence
    // Developer D(12, "Jhon", "JS");
    // D.showDetails();

    // multiple inheritence
    TechLead TL(123, "Michel", "Auth Project", 10);
    TL.showAllDetails();
    return 0;
}