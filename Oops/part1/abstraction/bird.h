#ifndef BIRD_H
#define BIRD_H

#include <iostream>
using namespace std;
class Bird
{
    // abstract class = A class that contains a pure virtual function and we cant create an object of this kind of class
public:
    // pure virtual function = a function that has declaration but no implementation
    virtual void fly() = 0;
    virtual void eat() = 0;
};

class Eagle : public Bird
{
private:
    // we need to do upcasting
    void fly() override
    {
        cout << "Eagle is flying faster" << endl;
    }
    void eat() override
    {
        cout << "Eagle is eating faster" << endl;
    }
};
class Sparrow : public Bird
{
private:
    void fly() override
    {
        cout << "Sparrow is flying" << endl;
    }
    void eat() override
    {
        cout << "Sparrow is eating" << endl;
    }
};

#endif