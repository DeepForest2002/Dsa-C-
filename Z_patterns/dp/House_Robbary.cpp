#include <bits/stdc++.h>
using namespace std;

int recursion(vector<int> &arr, int n, int i, int free, vector<vector<int>> &dp)
{
    if (i == n)
        return 0;
    // choices robbery=yes or robbery=no
    if (dp[i][free] != -1)
        return dp[i][free];
    if (free == 0)
        return dp[i][free] = recursion(arr, n, i + 1, i - free, dp);
    int c1 = arr[i] + recursion(arr, n, i + 1, 1 - free, dp);
    int c2 = recursion(arr, n, i + 1, free, dp);
    return dp[i][free] = max(c1, c2);
}

int houseRobbary(vector<int> &arr)
{
    vector<vector<int>> dp(arr.size(), vector<int>(2, -1));
    return recursion(arr, arr.size(), 0, 1, dp);
}

int main()
{
    vector<int> arr = {1, 2, 3, 1};
    return 0;
}