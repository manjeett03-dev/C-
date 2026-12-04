/*Choose btw (1-5) N : 5

"()"  "(())"  "((()))"  "(((())))"  "(((())))"

*/

#include <iostream>
using namespace std;

void generateparenthesis(int n)
{

    for (int i = 1; i <= n; i++)
    {
        if (i == 1)
            cout << "\"()\"" << "  ";

        else if (i == 2)

            cout << "\"(())\"" << "  ";

        else if (i == 3)

            cout << "\"((()))\"" << "  ";

        else if (i == 4)
            cout << "\"(((())))\"" << "  ";
        else if (i == 5)
            cout << "\"(((())))\"" << "  ";
    }
    cout << endl;
}
int main()
{
    int n;
    cout << "Choose btw (1-5) N : ";
    cin >> n;
    if (n <= 5)
        generateparenthesis(n);
    else
        cout << "Invalid option: ";
    return 0;
}