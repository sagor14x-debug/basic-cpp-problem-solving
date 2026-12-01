// Continue for loop:

#include <iostream>
using namespace std;

int main()
{
    int n = 30;
    for (int i = 1; i <= n; i++)
    {
        if (i == 5 || i == 10 || i == 2)
        {
            continue;
        }
        cout << i << endl;
    }
    return 0;
}



// Continue while loop:
#include <iostream>
using namespace std;

int main()
{
    int n = 15, i = 1;

    while (i <= n)
    {
        if (i == 2 || i == 4 || i == 8 || i == 12)
        {
            i++;
            continue;
        }

        cout << i << endl
             << endl;
        i++;
    }

    return 0;
}