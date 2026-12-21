/*Write a code to negative and positive no?*/
#include <iostream>
using namespace std;
int main()
{
    int a, b, c;
    cout << "Enter number A:" << endl;
    cin >> a;
    cout << "enter number B:" << endl;
    cin >> b;
    cout << "Enter number C:" << endl;
    cin >> c;
    if (a > 0)
    {
        cout << "Positive" << endl;
    }
    else if (a < 0)
    {
        cout << "Negative" << endl;
    }
    else
    {
        cout << "Zero" << endl;
    }
}
