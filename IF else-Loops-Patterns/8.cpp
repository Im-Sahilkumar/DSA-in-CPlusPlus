/*Find  sum of all odd no using while loop*/
#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter a no" << endl;
    cin >> n;
    ;
    int sum = 0;
    int i = 1;
    while (i <= n)
    {
        if (i % 2 == 1)
        {
            sum = sum + i;
        }
        i++;
    }
    cout << " Sum of Odd no is Here: " << sum << endl;
    return 0;
}