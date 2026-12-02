/*Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 4, 
the pattern should look like as below:
A : 4
        
      1      1
      12    21
      123  321
      12344321   


*/
#include <iostream>
using namespace std;
void pattern12(int n)
{
    for (int i = 0; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << j;
        }

        for (int j = 2 * (n - i); j > 0; j--)
        {
            cout << " ";
        }
        for (int j = i; j >= 1; j--)
        {
            cout << j;
        }
        cout << endl;
    }
}
int main()
{
    int a;
    cout << "A : ";
    cin >> a;
    pattern12(a);
    return 0;
}