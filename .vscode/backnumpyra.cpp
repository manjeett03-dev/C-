/*/Given an integer n. You need to recreate the pattern given below for any value of N. 
Let's say for N = 5, the pattern should look like as below:

    1 2 3 4 5 
    
    1 2 3 4 
    
    1 2 3 
    
    1 2 
    
    1 

             */
#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter the height : ";
    cin >> n;
    cout << "Height : " << n << endl
         << endl;

    for (int i = n; i > 0; i--)
    {

        for (int j = 1; j <= i; j++)
        {
            cout << j << " ";
        }
        cout << endl
             << endl;
    }

    return 0;
}