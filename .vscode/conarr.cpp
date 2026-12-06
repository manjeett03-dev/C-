#include <iostream>
#include <vector>
#include <string>
using namespace std;
vector<int> getConcatenation(vector<int> &nums)
{
    int n = nums.size();
    vector<int> ans(2 * n);
    for (int i = 0; i < n; i++)
    {
        ans[i] = nums[i];
        ans[i + n] = nums[i];
    }
    return ans;
}
int main()
{
    int n;
    cout << "N btw (1-25): ";
    cin >> n;

    if (n <= 25 && n >= 1)
    {
        vector<int> nums(n);
        cout << "Nums : ";
        for (int i = 0; i < n; i++)
        {
            cin >> nums[i];
        }
        vector<int> result = getConcatenation(nums);
        for (int x : result)
        {
            cout << x << " ";
        }
        cout << endl;
    }
    else
    {
        cout << "Invalid length !!";
    }

    return 0;
}