#include <iostream>
using namespace std;

int main()
{
    int cups;
    cout << "Enter number of cups:-\n-->";
    cin >> cups;

    if (cups <= 0)
    {
        cout << "Error!";
    }

    else if (cups < 10)
    {
        cout << "Thank you.";
    }

    else if (cups <= 20)
    {
        cout << "Congratulations, you got a SILVER badge!";
    }

    else
    {
        cout << "Congratulations, you got a GOLD badge!";
    }

    return 0;
}