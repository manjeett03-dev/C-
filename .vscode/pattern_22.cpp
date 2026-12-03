/*Given an integer n. You need to recreate the pattern given below for any value of N. 
Let's say for N = 5, the pattern should look like as below:

5  5  5  5  5  5  5  5  5  
5  4  4  4  4  4  4  4  5  
5  4  3  3  3  3  3  4  5  
5  4  3  2  2  2  3  4  5  
5  4  3  2  1  2  3  4  5  
5  4  3  2  2  2  3  4  5  
5  4  3  3  3  3  3  4  5  
5  4  4  4  4  4  4  4  5  
5  5  5  5  5  5  5  5  5  
 
                                    */

#include <iostream>
using namespace std;
void pattern22(int n)
{
    for (int i = 0; i < 2 * n - 1; i++)
    {

        for (int j = 0; j < 2 * n - 1; j++)
        {
            int top = i;
            int bottom = (2 * n - 2) - i;
            int left = j;
            int right = (2 * n - 2) - j;
            cout << n - min(min(top, bottom), min(left, right)) << "  ";
        }
        cout << endl;
    }
}
int main()
{
    int a;
    cout << "A : ";
    cin >> a;
    pattern22(a);
    return 0;
}