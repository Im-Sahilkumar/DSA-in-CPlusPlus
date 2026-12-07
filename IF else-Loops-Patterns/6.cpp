/*Find of all even no (1 to n) using While loop*/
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
        if (i % 2 == 0)
            cout << i << endl;
        i++;
    }
    {
        cout << "This no is even" << i << endl;
    }
}