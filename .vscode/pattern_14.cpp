/*Given an integer n. You need to recreate the pattern given below for any value of N. 
Let's say for N = 5, the pattern should look like as below:

A
A B
A B C
A B C D
A B C D E



*/
#include <iostream>
using namespace std;
void pattern14(int n)
{

    for (int i = 0; i < n; i++)
    {
        for (char j = 'A'; j <= 'A' + i; j++)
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
    pattern14(a);
    return 0;
}