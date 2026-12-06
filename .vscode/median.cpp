#include <iostream>
#include <string>
#include <vector>
#include <climits>
using namespace std;
double findMedianSortedArrays(vector<int> &nums1, vector<int> &nums2)
{
    if (nums1.size() > nums2.size())
    {
        return findMedianSortedArrays(nums2, nums1);
    }

    int m = nums1.size();
    int n = nums2.size();
    int low = 0, high = m;
    while (low <= high)
    {
        int cut1 = low + (high - low) / 2;
        int cut2 = (m + n + 1) / 2 - cut1;
        int l1 = cut1 == 0 ? INT_MIN : nums1[cut1 - 1];
        int l2 = cut2 == 0 ? INT_MIN : nums2[cut2 - 1];
        int r1 = cut1 == m ? INT_MAX : nums1[cut1];
        int r2 = cut2 == n ? INT_MAX : nums2[cut2];

        if (l1 <= r2 && l2 <= r1)
        {
            if ((m + n) % 2)
                return max(l1, l2);
            return (max(l1, l2) + min(r1, r2)) / 2.0;
        }
        else if (l1 > r2)
            high = cut1 - 1;
        else
            low = cut1 + 1;
    }

    return 500000;
}
int main()
{
    int m, n;
    cout << "M : ";
    cin >> m;
    cout << "N : ";
    cin >> n;
    if (m + n < 1 || m + n > 2000 || m < 0 && m > 1000 || n < 0 && n > 1000)
    {
        cout << "Invalid size of m || n !!!";
    }

    vector<int> nums1(m);
    cout << "nums1: ";
    for (int i = 0; i < m; i++)
    {
        cin >> nums1[i];
    }

    vector<int> nums2(n);
    cout << "nums1: ";
    for (int i = 0; i < n; i++)
    {
        cin >> nums2[i];
    }

    cout << "Median is : " << findMedianSortedArrays(nums1, nums2);

    cout << endl;

    return 0;
}