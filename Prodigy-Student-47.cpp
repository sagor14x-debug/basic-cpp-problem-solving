// Prodigy Student problem:

// Write a program to input two student's names and percentages and print the name of the student with the higher percentage. In case they score equal percentages, print 'equal'.

#include <iostream>
#include <string>
using namespace std;

int main()
{
    string name1, name2;
    int percen1, percen2;

    cin >> name1 >> name2;
    cin >> percen1 >> percen2;

    if (percen1 > percen2)
    {
        cout << name1 << endl;
    }
    else if (percen2 > percen1)
    {
        cout << name2 << endl;
    }
    else
    {
        cout << "equal" << endl;
    }

    return 0;
}