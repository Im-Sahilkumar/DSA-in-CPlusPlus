/*Print a no 1 to n using while loop?*/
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
        cout << i << endl;
        i++;
    }
    return 0;
}