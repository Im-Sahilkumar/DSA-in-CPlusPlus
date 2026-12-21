/*Find of all odd no 1 to n  using While loop*/
#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter a no" << endl;
    cin >> n;
    int i = 1;
    while (i <= n)
    {
        if (i % 2 == 1)
            cout << i << endl;
        i++;
    }
}