NYALUNGA NTANDO MANDLENKOSI
0410155299085
SUBTASK 2
#include <iostream>
using namespace std;

int main()
{
    float temp1, temp2, temp3;

    cout << "Enter first temperature: ";
    cin >> temp1;

    cout << "Enter second temperature: ";
    cin >> temp2;

    if (temp2 - temp1 > 50)
    {
        cout << "Reduce fryer heat before taking the third reading" << endl;
    }
    else if (temp2 - temp1 < 10)
    {
        cout << "Increase the fryer heat before taking the third reading" << endl;
    }

    cout << "Enter third temperature: ";
    cin >> temp3;

    if (temp3 >= 150 && temp3 <= 190)
    {
        cout << "You may start frying the Magwinyas" << endl;
    }
    else
    {
        cout << "Oil is not ready for frying" << endl;
    }

    return 0;
}