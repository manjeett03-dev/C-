/*Given an integer n. You need to recreate the pattern given below for any value of N.
 Let's say for N = 5, the pattern should look like as below:

            *******
             *****
              ***
               *
  */
#include <iostream>
using namespace std;
void pattern8(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            cout << " ";
        }
        for (int j = 1; j < 2 * (n - i); j++)
        {
            cout << "*";
        }

        cout << endl;
    }
}
int main()
{
    int n;
    cout << "Enter the height : ";
    cin >> n;
    cout << "The pattern of Height : " << n << endl;

    pattern8(n);
    return 0;
}