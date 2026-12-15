#include <bits/stdc++.h>
using namespace std;
unordered_map<int, int> dp;

int climbing_stairs(int i, int n)
{
    if (i == n)
        return 1;
    if (i > n)
        return 0;
    if (dp.find(i) != dp.end())
        return dp[i];
    int ans1 = climbing_stairs(i + 1, n);
    int ans2 = climbing_stairs(i + 2, n);
    dp[i] = ans1 + ans2;
    return ans1 + ans2;
}

int main()
{
    cout << climbing_stairs(0, 3);
    return 0;
}