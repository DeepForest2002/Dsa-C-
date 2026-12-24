#include <iostream>
using namespace std;

class Students
{
public:
    int id;
    int age;
    string name;
    int nos;
    float *gpa;
    // constructor = used to construct an object
    Students()
    {
        cout << "Student default constructor is called for " << this->name << endl;
    }

    // Parameterized constructor
    Students(int id, int age, string name, int nos, float gpa)
    {
        cout << "Parametarized constructor for " << this->name << endl;
        this->id = id;
        this->age = age;
        this->name = name;
        this->nos = nos;
        this->gpa = new float(gpa);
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
};

int main()
{
    // How to create objected
    // Students A;
    // A.name = "Sayan";
    // A.age = 24;
    // A.id = 123;
    // A.nos = 6;

    // create another student
    // Students B;
    // B.name = "Sayan";
    // B.age = 24;
    // B.id = 123;
    // B.nos = 6;
    Students A(123, 24, "Sayan", 5, 9.8);

    // copy constructor =a special constructor that creates a new object as an exact copy of an existing object of the same class
    Students C = A;
    C.sleep();

    // Dynamically allocate memory for an object
    Students *D = new Students(124, 24, "Lund", 4, 9.8);
    D->sleep();
    delete D; // manually delete it
    return 0;
}