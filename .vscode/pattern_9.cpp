#include <iostream>
using namespace std;
void diamond(int n)
{//upper half of diamond
    for (int i = 0; i < n; i++)
    {

        for (int j = 0; j < n - 1 - i; j++)
        {
            cout << " ";
        }
        for (int k = 0; k < 2 * i + 1; k++)
        {
            cout << "*";
        }
        cout << endl;
    }
    //lower half of diamond
     for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            cout << " ";
        }
        for (int j = 1; j < 2 * (n - i); j++)
        {
            cout << "*";
        }
        cout<<endl;

    }
    cout << endl;
}

int main()
{
    int n;
    cout << "H = : ";
    cin >> n;
    diamond(n);
    return 0;
}