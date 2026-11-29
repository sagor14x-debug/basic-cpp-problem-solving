// Triangle Type:

#include <iostream>
using namespace std;

int main()
{
    int a, b, c;
    cin >> a >> b >> c;

    if (a == c && b != c)
    {
        cout << "Isosceles" << endl;
    }
    else if (a != b && b != c)
    {
        cout << "Scalene" << endl;
    }
    else
    {
        cout << "Equilateral" << endl;
    }

    return 0;
}