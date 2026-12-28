#include <bits/stdc++.h>
using namespace std;

unordered_map<int, int> dp;
int fibonacci(int n)
{
    if (n == 1 || n == 0)
        return n;
    dp[0] = 0;
    dp[1] = 1;
    for (int i = 2; i <= n; i++)
    {
        dp[i] = dp[i - 1] + dp[i - 2];
    }
    return dp[n];
} // but problem is this is taking too much space
// space optimization
int fibonacci2(int n)
{
    if (n == 0 || n == 1)
        return n;
    // dp[0] = 0;
    // dp[1] = 1;
    int prev = 1, prev_prev = 0, ans = 0;
    for (int i = 2; i <= n; i++)
    {
        // dp[i] = dp[i - 1] + dp[i - 2];
        // if (i - 3 >= 0)
        //     dp.erase(i - 3);
        ans = prev + prev_prev;
        prev_prev = prev;
        prev = ans;
    }
    // cout << "dp map size " << dp.size() << endl;
    return ans;
}

int main()
{
    cout << fibonacci2(10);
    return 0;
}