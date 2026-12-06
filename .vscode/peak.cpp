#include <iostream>
#include <vector>
using namespace std;
int findPeakElement(vector<int> &nums)
{
    int left = 0;
    int right = nums.size() - 1;
    while (left < right)
    {
        int mid = left + (right - left) / 2;
        if (nums[mid] < nums[mid + 1])
        {
            left = mid + 1;
        }
        else
        {
            right = mid;
        }
    }
    return left;
}
int main()
{
    int n;
    cout << "N: ";
    cin >> n;
    if (n >= 1 && n <= 1000)
    {

        vector<int> nums(n);
        for (int i = 0; i < n; i++)
        {
            cin >> nums[i];
        }
        cout << findPeakElement(nums);
    }
    else {cout<<"Enter valid n!!";}
    return 0;
}