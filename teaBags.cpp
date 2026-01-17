#include <iostream>
using namespace std;

int main()
{
    int teaBags;
    cout << "Enter number of tea bags:-\n-->";
    cin >> teaBags;

    if (teaBags < 0)
    {
        cout << "Error";
    }

    else if (teaBags >= 0 && teaBags <= 20)
    {
        const int additionalBags = 5;
        teaBags += additionalBags;
        cout << "You're gifted with free 5 tea bags.\n";
        cout << "Total tea bags = " << teaBags << endl;
    }

    else 
    {
        cout << "Total tea bags = " << teaBags << endl;
    }

    return 0;
}