#include <bits/stdc++.h>
using namespace std;

class AbstractionExample
{
private:
    int num;
    int age;

public:
    void setValues(int _num, int _age)
    {
        num = _num;
        age = _age;
    }
    void getValues()
    {
        cout << num << endl;
        cout << age << endl;
    }
};

int main()
{
    return 0;
}