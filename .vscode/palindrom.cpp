#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int i, j, l;
    cout << "Enter length of number" << endl;
    cin >> l;
    vector<int> n(l);
    cout << "Enter the numberseperated by gap\n";
    for (i = 0; i < l; i++)
    {

        cin >> n[i];
    }

    for (i = 0, j = l - 1; i < l / 2; i++, j--)
    {
        if (n[i] != n[j])
        {
            cout << n;
           
        } break;
       
 cout << n ;
    }
    return 0;
}