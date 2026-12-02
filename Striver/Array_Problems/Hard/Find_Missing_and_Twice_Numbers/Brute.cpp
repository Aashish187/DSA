/*
Time Complexity : O(N**2)
Space Complexity : O(1)
*/
#include <bits/stdc++.h>
using namespace std;
vector<int> findMissingRepeatingNumbers(vector<int> &nums)
{
    vector<int> ans;
    int repeating = -1;
    int missing = -1;
    int n = nums.size();
    for (int i = 1; i <= n; i++)
    {
        int count = 0;
        for (int j = 0; j < n; j++)
        {
            if (i == nums[j])
            {
                count++;
            }
        }
        if (count == 2)
        {
            repeating = i;
        }
        else if (count == 0)
        {
            missing = i;
        }
        else if (repeating != -1 && missing != -1)
        {
            break;
        }
    }
    ans.push_back(repeating);
    ans.push_back(missing);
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
    vector<int> ans = findMissingRepeatingNumbers(arr);
    for (int x : ans)
    {
        cout << x << " ";
    }
    return 0;
}