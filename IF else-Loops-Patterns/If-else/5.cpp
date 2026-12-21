/*find the sum of 1 to n no using while loop*/
#include <iostream>
using namespace std;
int main()
{
    int n, sum;
    cout << "Enter a no" << endl;
    cin >> n;
    int i = 1;
    sum = 0;
    while (i <= n)
    {
        sum = sum + i;
        i++;
    }
    cout << "The value of sum is: " << sum << endl;
}