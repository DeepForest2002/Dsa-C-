#include <bits/stdc++.h>
using namespace std;

int subArraySum(vector<int> &arr, int k)
{
    int count = 0, sum = 0;
    unordered_map<int, int> mpp;
    // for empty array
    mpp[0] = 1;
    for (int i = 0; i < arr.size(); i++)
    {
        sum = sum + arr[i];
        int ques = sum - k;
        count += mpp[ques];
        mpp[sum]++;
    }
    return count;
}

int main()
{
    vector<int> arr = {1, 2, 3};
    cout << subArraySum(arr, 3);
    return 0;
}