#include <iostream>

using namespace std;

bool palindrom(int x)
{
    if (x < 0 || x % 10 == 0 && x != 0)
    {
        return false;
    }

    int reversedhalf = 0;
    while (x > reversedhalf)
    {
        reversedhalf = (reversedhalf * 10) + (x % 10);
        x /= 10;
    }
    return x == reversedhalf || x == reversedhalf / 10;
}

int main()
{
    int x;
    cout << "N = ";
    cin >> x;
    palindrom(x);
    return 0;
}