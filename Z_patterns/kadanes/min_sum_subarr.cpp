#include <bits/stdc++.h>
using namespace std;

int minSumSubarray(vector<int> &arr)
{
    int bestEnding = arr[0];
    int ans = arr[0];
    for (int i = 0; i < arr.size(); i++)
    {
        // at each index we have to find the best ans (2 ways = include prev ans + the current index element or only take the current index element)
        int v1 = arr[i];
        int v2 = bestEnding + arr[i];
        bestEnding = min(v1, v2);
        ans = min(ans, bestEnding);
    }
    return ans;
}

int main()
{
    vector<int> arr = {-2, 1, 2, -4, 5};
    cout << minSumSubarray(arr);
    return 0;
}