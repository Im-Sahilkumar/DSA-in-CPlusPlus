/* find prime numbers from 1 to 5  (n=5)*/
#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter a no: ";
    cin >> n;

    if (n <= 1)
    {
        cout << "it is not prime" << endl;
        return 0;
    }

    int p = 2;
    bool isPrime = true;

    while (p < n)
    {
        if (n % p == 0)
        {
            isPrime = false;
            break;
        }
        p++;
    }

    if (isPrime)
    {
        cout << "it is prime" << endl;
    }
    else
    {
        cout << "it is not prime" << endl;
    }

    return 0;
}