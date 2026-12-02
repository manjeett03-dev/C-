/*Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, 
the pattern should look like as below:

A 
B B 
C C C 
D D D D 
E E E E E 


*/

#include <iostream>
using namespace std;
void pattern16(int n)
{

    for (int i = 0; i < n; i++)
    {
        char alpha = 'A'+i;
        for (char j = 0; j <= i; j++)
        {
            cout << alpha << " ";
            
        }

        cout << endl;
    }
}
int main()
{
    int a;
    cout << "A : ";
    cin >> a;
    pattern16(a);
    return 0;
}