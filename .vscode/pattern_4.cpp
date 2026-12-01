/*Given an integer n. You need to recreate the patterngiven below for any value of N.
Let's say for N = 5, the pattern should look like as below:

      1
      
      22
      
      333
      
      4444
      
      55555
      */
#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter the height : ";
    cin >> n;
    cout << "Height : " << n << endl;

    for (int i = 1; i <= n; i++)
    {

        for (int j = 1; j <= i; j++)
        {
            cout << i;
        }
        cout << endl;
    }

    return 0;
}