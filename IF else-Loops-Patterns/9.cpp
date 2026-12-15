/*Write a code to convert fahrenheit to celsius*/
#include <iostream>
using namespace std;
int main()
{
    float n, t;
    cout << "Enter a temperature in fahrenheight" << endl;
    cin >> n;
    t = (n - 32) * 5.0 / 9.0;
    cout << "Temperature in celsius" << t << endl;
}