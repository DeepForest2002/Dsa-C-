#include <bits/stdc++.h>
using namespace std;

// first write the recursion code

int func(vector<int> &val, vector<int> &wt, vector<vector<int>> &dp, int cap, int i)
{
    if (i == val.size())
        return 0;
    if (dp[i][cap] != -1)
        return dp[i][cap];
    if (wt[i] > cap)
        return dp[i][cap] = func(val, wt, dp, cap, i + 1);
    int yes = val[i] + func(val, wt, dp, cap - wt[i], i + 1);
    int no = func(val, wt, dp, cap, i + 1);
    return dp[i][cap] = max(yes, no);
}
int func2(vector<int> &val, vector<int> &wt, int cap, int i)
{
    if (i == val.size())
        return 0;
    if (wt[i] > cap)
        return func2(val, wt, cap, i + 1);
    int yes = val[i] + func2(val, wt, cap - wt[i], i + 1);
    int no = func2(val, wt, cap, i + 1);
    return max(yes, no);
}

int knapsack(int W, vector<int> &val, vector<int> &wt)
{
    // code here and apply dp
    vector<vector<int>> dp(val.size(), vector<int>(W + 1, -1));
    // return func2(val, wt, W, 0);
    return func(val, wt, dp, W, 0);
}

int main()
{
    vector<int> val = {1, 2, 3};
    vector<int> wt = {4, 5, 1};
    cout << knapsack(4, val, wt);
    return 0;
}