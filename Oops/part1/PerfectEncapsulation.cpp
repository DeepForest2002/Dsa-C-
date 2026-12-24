#include <iostream>
using namespace std;

class Students
{
private:
    int id;
    int age;
    string name;
    int nos;
    float *gpa;
    string gfname;
    // constructor = used to construct an object
public:
    void setGpa(float gpa)
    {
        *this->gpa = gpa;
    }
    float getGpa() const
    {
        return *this->gpa;
    }
    int getAge() const
    {
        return this->age;
    }
    Students()
    {
        cout << "Student default constructor is called for " << this->name << endl;
    }

    // Parameterized constructor
    Students(int id, int age, string name, int nos, float gpa, string gfname)
    {
        cout << "Parametarized constructor for " << this->name << endl;
        this->id = id;
        this->age = age;
        this->name = name;
        this->nos = nos;
        this->gpa = new float(gpa);
        this->gfname = gfname;
    }

    Students(const Students &srcobj)
    {
        cout << "Copy constructor is called" << endl;
        this->id = srcobj.id;
        this->age = srcobj.age;
        this->name = srcobj.name;
        this->nos = srcobj.nos;
    }

    // Behaviour/Property
    void study()
    {
        cout << "student named " << this->name << " is studying" << endl;
    }
    void sleep()
    {
        cout << "student named " << this->name << " is sleeping" << endl;
    }
    void bunk()
    {
        cout << "student named " << this->name << " attempted a bunk" << endl;
    }

    // destructor == special kind of method that runs automatically when the object is destroyed
    ~Students()
    {
        cout << "Student default destructor is called for " << this << endl;
        delete gpa;
    }

private:
    void gfchatting()
    {
        cout << "The student named " << this->name << " is chatting with his gf " << this->gfname << endl;
    }
};

int main()
{
    Students s(124, 24, "rahul", 4, 8, "ranu");
    cout << s.getAge() << endl;
    cout << s.getGpa() << endl;
    s.setGpa(6.5);
    cout << s.getGpa() << endl;
    return 0;
}