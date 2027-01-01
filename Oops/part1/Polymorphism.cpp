// static or compile time polymorphsim
#include <bits/stdc++.h>
using namespace std;

class FunctionOverloading
{
public:
    int sum(int x, int y) { return x + y; }
    int sum(int x, int y, int z) { return x + y + z; }
    double sum(double x, double y) { return x + y; }
};

class OperatorOverloading
{
private:
    int real;
    int img;

public:
    OperatorOverloading()
    {
        real = img = -1;
    }
    OperatorOverloading(int r, int i) : real(r), img(i) {}
    void printNum()
    {
        printf("[%d + i%d]\n", this->real, this->img);
    }

    // operator overloading
    OperatorOverloading operator+(const OperatorOverloading &b)
    {
        OperatorOverloading c;
        c.real = this->real + b.real;
        c.img = this->img + b.img;
        return c;
    }
    bool operator==(const OperatorOverloading &b)
    {
        int rc = this->real == b.real;
        int ic = this->img == b.img;
        return rc && ic;
    }
};

int main()
{
    // FunctionOverloading fo;
    // cout << fo.sum(1, 2) << endl;
    // cout << fo.sum(1.2, 3.4) << endl;
    OperatorOverloading A(3, 3);
    A.printNum();
    OperatorOverloading B(4, 5);
    B.printNum();
    OperatorOverloading C = A + B;
    C.printNum();
    bool D = A == B;
    cout << D << endl;

    return 0;
}