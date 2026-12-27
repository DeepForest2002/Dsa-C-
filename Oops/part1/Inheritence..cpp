#include <bits/stdc++.h>
using namespace std;

class Vehicle
{
protected:
    string name;
    string type;
    int noOfTyres;

public:
    Vehicle(string _name, string _type, int _noOfTyres)
    {
        cout << "Vehile class ctor" << endl;
        this->name = _name;
        this->type = _type;
        this->noOfTyres = _noOfTyres;
    }

    void startEngine()
    {
        cout << "Engine started for vehicle " << name << endl;
    }
    void stopEngine()
    {
        cout << "Engine stopped for vehicle " << name << endl;
    }

    // dtor of base class
    ~Vehicle()
    {
        cout << "Vehicle class dtor" << endl;
    }
};

class Car : public Vehicle
{
protected:
    int noOfDoors;
    string transmissionType;

public:
    Car(string _name, string _type, int _noOfTyres, int _noOfDoors, string _transmissionType) : Vehicle(_name, _type, _noOfTyres)
    {
        cout << "Car class ctor" << endl;
        this->noOfDoors = _noOfDoors;
        this->transmissionType = _transmissionType;
    }
    void startAc()
    {
        cout << "AC has started for " << name << endl;
    }
    ~Car()
    {
        cout << "Car class dtor called" << endl;
    }
};

int main()
{
    Car *c = new Car("Maruti", "Sedan", 4, 4, "Manual");
    c->startEngine();
    c->startAc();
    c->stopEngine();
    delete c;
    return 0;
}