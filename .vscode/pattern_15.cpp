/*Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:

A B C D E
A B C D
A B C
A B
A

*/


#include <iostream>
using namespace std;
void pattern15(int n)
{

    for (int i = n; i > 0; i--)
    {
        for (char j = 'A' ; j < 'A'+i; j++)
        {

            cout << j << " ";
        }

        cout << endl;
    }
}
int main()
{
    int a;
    cout << "A : ";
    cin >> a;
    pattern15(a);
    return 0;
}