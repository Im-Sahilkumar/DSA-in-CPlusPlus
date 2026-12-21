/*Write a code (Condition else-if-else using)
a = 'A' - Print this uppercase
A = 'a' - print this lower case
0 = '9' - print this numric case
*/
#include <iostream>
using namespace std;
int main()
{
    char n;
    cout << "Enter a data" << endl;
    cin >> n;
    if (n > 'a' && n < 'z')
    {
        cout << "This Data is Lower case" << endl;
    }
    else if (n > 'A' && n < 'Z')
    {
        cout << "This Data is Upper case" << endl;
    }
    else if (n > '1' && n < '9')
    {
        cout << "This Data is Numeric case" << endl;
    }
    else
    {
        cout << "This Data is Special case" << endl;
    }
}
