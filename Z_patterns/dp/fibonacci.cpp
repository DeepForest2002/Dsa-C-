#include <bits/stdc++.h>
using namespace std;
unordered_map<int, int> dp;
int fibonacci(int n)
{
    if (n == 0 || n == 1)
        return dp[n] = n;
    if (dp.find(n) != dp.end())
        return dp[n];
    // we have to write it on diary
    int a1 = fibonacci(n - 1);
    int a2 = fibonacci(n - 2);
    dp[n] = a1 + a2;
    cout << "Stor value for " << n << endl;
    return a1 + a2;
}

int main()
{
    int n = 15;
    cout << fibonacci(n);
    return 0;
}