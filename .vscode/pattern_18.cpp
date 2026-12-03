/*
Given an integer n. You need to recreate the pattern given below for any value of N. 
Let's say for N = 5, the pattern should look like as below:

E 
D E 
C D E 
B C D E 
A B C D E

*/
#include <iostream>
using namespace std;
void pattern18(int n)
{

    for (int i = 0; i <=n; i++)
    {
        char lastchar = 'A' + n;

        for (char j = lastchar - i; j < lastchar; j++)
        {
            cout << j << " ";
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
    pattern18(n);
    return 0;
}