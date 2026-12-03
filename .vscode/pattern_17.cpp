/*Given an integer n. You need to recreate the pattern given below for any value of N. 
Let's say for N = 5, the pattern should look like as below:
    A
   ABA
  ABCBA
 ABCDCBA
ABCDEDCBA

*/
#include <iostream>
using namespace std;
void pattern17(int n)
{
    for (int i = 0; i < n; i++)
    {
        char alpha = 'A';
        int breakpoint = (2 * i + 1) / 2;

        // space
        for (int j = 0; j < n - i; j++)
        {
            cout << " ";
        }

        // alpha
        for (char j = 1; j <= 2 * i + 1; j++)
        {
            cout << alpha;
            if (j <= breakpoint)
            {
                alpha++;
            }
            else
            {
                alpha--;
            }
        }
        // space
        for (int j = 0; j < n - i; j++)
        {
            cout << " ";
        }
        cout << endl;
    }
}
int main()
{
    int n;
    cout << "N : ";
    cin >> n;
    cout << "n : " << n << endl;
    pattern17(n);
    return 0;
}