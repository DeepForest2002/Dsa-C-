#include <bits/stdc++.h>
using namespace std;

int maxSubarraySum(vector<int> &arr)
{
    int res = INT_MIN;
    int noPower = arr[0];
    int Power = 0;
    for (int i = 1; i < arr.size(); i++)
    {
        int prevNoPower = noPower;
        int prevPower = Power;
        noPower = max(prevNoPower, prevNoPower + arr[i]);
        Power = max(prevNoPower, prevPower + arr[i]);
        res = max(res, max(Power, noPower));
    }
    return res;
}

int main()
{
    vector<int> arr = {1, -2, 0, 3};
    cout << maxSubarraySum(arr);
    return 0;
}