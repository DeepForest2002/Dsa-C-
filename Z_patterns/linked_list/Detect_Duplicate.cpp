#include <bits/stdc++.h>
using namespace std;

int detectDuplicate(vector<int> &arr)
{
    int slow = 0, fast = 0;
    while (true)
    {
        slow = arr[slow];
        fast = arr[fast];
        fast = arr[fast];

        // they will meet evantually
        if (slow == fast)
        {
            slow = 0;
            while (slow != fast)
            {
                slow = arr[slow];
                fast = arr[fast];
            }
            break;
        }
    }
    return arr[slow];
}

int main()
{
    vector<int> arr = {1, 2, 3, 4, 4};
    // std::cout << "Hello World" << std::endl;
    // cout << detectDuplicate(arr);
    cout << ('1' - '0') << endl;
    return 0;
}
