#include <iostream>
using namespace std;
void pattern11(int n)
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            
            if (j%2==0){cout<<""};
                
               
            } cout << endl;
        

           
            }
        }
    

int main()
{
    int a;
    cout << "A : ";
    cin >> a;
    pattern11(a);
    return 0;
}