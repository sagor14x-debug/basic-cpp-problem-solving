// break:

#include <stdio.h>
using namespace std;

int main()
{
    for (int i = 1; i <= 10; i++)
    {
        if (i == 6)
        {
            break; // Exits the loop when i reaches 6
        }
        cout << i << '\n';
    }
    cout << "end\n";
}