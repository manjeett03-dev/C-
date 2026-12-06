#include <iostream>
#include <vector>
#include <string>
using namespace std;
int romanToInteger(string roman)
{
    const vector<pair<string, int>> integer =
        {{"M", 1000}, {"CM", 900}, {"D", 500}, {"CD", 400}, {"C", 100}, {"XC", 90}, {"L", 50}, {"XL", 40}, {"X", 10}, {"IX", 9}, {"V", 5}, {"IV", 4}, {"I", 1}};

    int result = 0;
    size_t i = 0;
    for (const auto &[symbol, value] : integer)
    {
        while (roman.substr(i, symbol.length()) == symbol)
        {
            result += value;
            i += symbol.length();
        }
    }
    return result;
}
int main()
{
    string roman;
    cout << "Roman : ";
    cin >> roman;
    int c = roman.length();
    if (c <= 15 && c >= 1)
    {
        cout << romanToInteger(roman) << endl;
    }
    return 0;
}