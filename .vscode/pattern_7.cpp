#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int n;
    cout << "Enter the height : ";
    cin >> n;
    cout << "Height : " << n << endl
         << endl;

    for (int i = 0; i < n; i++)
    {
        for (int k = 0; k < n - 1 - i; k++)
        {
            cout << " ";
        }
        for (int j = 0; j < 2 * i + 1; j++)
        {
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}