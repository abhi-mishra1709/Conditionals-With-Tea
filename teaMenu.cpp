#include <iostream>
#include <string>
using namespace std;

int main()
{
    int teaType, price;
    string teaName;

    cout << "           |MENU|            \n";
    cout << "Green tea\t ---> Press 1\n";
    cout << "Black tea\t ---> Press 2\n";
    cout << "Oolong tea\t ---> Press 3\n";
    cout << "Select a TEA type from the menu:-\n-->";

    cin >> teaType;

    switch (teaType)
    {
    case 1:

        price = 2; //$2
        teaName = "Green";

        break;

    case 2:

        price = 3; //$3
        teaName = "Black";
        break;

    case 3:

        price = 4; //$4
        teaName = "Oolong";
        break;

    default:

        cout << "Invalid Input!";
        return 0;
    }

    cout << "You have ordered " << teaName << " tea.\n";
    cout << "Price = $" << price << endl;

    return 0;
}