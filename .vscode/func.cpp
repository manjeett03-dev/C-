#include <iostream>
using namespace std;
int func(int m, int f)
{
    int b;
    cout << "Enter the value of B : ";
    cin >> b;
    cout << "Value of b : " << b << endl;
    cout << "Poduct " << m << " and " << b << " is : " << m * b;
    return 0;
}
int main()
{
    int m = 18;
    cout << "Value of m : " << m << endl;
    int f = func(m, f);
    return 0;
}