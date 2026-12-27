#include <bits/stdc++.h>
using namespace std;

int findPivot(vector<int> &arr)
{
    int sum = accumulate(arr.begin(), arr.end(), 0);
    int left = arr[0];
    for (int i = 1; i < arr.size(); i++)
    {
        int right = sum - left - arr[i];
        if (left == right)
            return i;
        left = left + arr[i];
    }
    return -1;
}

int main()
{
    // find the index where left and right subarray sum is equal
    vector<int> arr = {1, 7, 3, 6, 5, 6};
    cout << findPivot(arr);
    return 0;
}