// return 0:

#include <iostream>
using namespace std;

int main()
{
    for (int i = 1; i <= 10; i++)
    {
        if (i == 6)
        {
            return 0; // Exits the whole program when i reaches 6
        }
        cout << i << '\n';
    }
    cout << "end\n";
}