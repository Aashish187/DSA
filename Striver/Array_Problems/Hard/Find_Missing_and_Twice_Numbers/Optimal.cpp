/*
Time Complexity : O(N)
Space Complexity : O(1) // store elements
*/
#include <bits/stdc++.h>
using namespace std;
vector<long long> findMissingRepeatingNumbers(vector<long long> &nums, long long n)
{
    vector<long long> ans;
    long long sum = 0;
    long long sn = ((n + 1) * n) / 2;
    long long ssum = 0;
    long long ssn = ((n) * (n + 1) * (2 * n + 1)) / 6;
    for (int i = 0; i < n; i++)
    {
        sum += nums[i];
        ssum += ((long long)nums[i] * (long long)nums[i]);
    }
    long long diff = sum - sn;    // repeated - missing x-y
    long long diff2 = ssum - ssn; // repeated square -missing square
    diff2 = diff2 / diff;         // x+y
    long long repeating = (diff + diff2) / 2;
    long long missing = repeating - diff;
    ans.push_back(repeating);
    ans.push_back(missing);
    return ans;
}
int main()
{
    long long n;
    cout << "Enter the Number Of Elements in the Array: ";
    cin >> n;
    vector<long long> arr(n);
    cout << "Enter the elements of the array: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    vector<long long> ans = findMissingRepeatingNumbers(arr, n);
    for (int x : ans)
    {
        cout << x << " ";
    }
    return 0;
}