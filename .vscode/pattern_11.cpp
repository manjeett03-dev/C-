/*Given an integer n. You need to recreate the pattern given below for any value of N. 
Let's say for N = 5, the pattern should look like as below:
A : 7
1
01
101
0101
10101
010101
1010101

*/
#include <iostream>
using namespace std;
void pattern11(int n)
{
    for (int i = 1; i <= n; i++)

    {int s;
        if(i%2==0){s=0;}
        else{s=1;}
        for (int j = 1; j <= i; j ++)
        {            
                cout << s;
            s= 1-s;}
    cout << endl;}
}

int main()
{
    int a;
    cout << "A : ";
    cin >> a;
    pattern11(a);
    return 0;
}