#include <bits/stdc++.h>
using namespace std;

vector<int> prefixSum(vector<int> &arr)
{
    vector<int> prefix(arr.size(), 0);
    prefix[0] = arr[0];
    for (int i = 1; i < arr.size(); i++)
    {
        prefix[i] = prefix[i - 1] + arr[i];
    }
    return prefix;
}
vector<int> SuffixSum(vector<int> &arr)
{
    vector<int> suffix(arr.size(), 0);
    suffix[arr.size() - 1] = arr[arr.size() - 1];
    for (int i = arr.size() - 2; i >= 0; i--)
    {
        suffix[i] = suffix[i + 1] + arr[i];
    }
    return suffix;
}

int main()
{
    vector<int> arr = {1, 7, 3, 6, 5, 6};
    vector<int> prefix = prefixSum(arr);
    vector<int> suffix = SuffixSum(arr);
    for (auto el : prefix)
    {
        cout << el << " ";
    }
    return 0;
}