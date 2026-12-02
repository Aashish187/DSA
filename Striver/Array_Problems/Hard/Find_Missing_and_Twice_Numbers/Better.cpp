/*
Time Complexity : O(N+N)
Space Complexity : O(N) // store elements
*/
#include <bits/stdc++.h>
using namespace std;
vector<int> findMissingRepeatingNumbers(vector<int> &nums, int n)
{
    vector<int> ans;
    unordered_map<int, int> mpp; // to count frequency
    for (int i = 0; i < n; i++)
    {
        mpp[nums[i]]++;
        if (mpp[nums[i]] > 1)
        {
            ans.push_back(nums[i]);
        }
    }
    for (int i = 1; i <= n; i++)
    {
        if (mpp.find(i) == mpp.end())
        {
            ans.push_back(i);
        }
    }
    return ans;
}
int main()
{
    int n;
    cout << "Enter the Number Of Elements in the Array: ";
    cin >> n;
    vector<int> arr(n);
    cout << "Enter the elements of the array: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    vector<int> ans = findMissingRepeatingNumbers(arr, n);
    for (int x : ans)
    {
        cout << x << " ";
    }
    return 0;
}