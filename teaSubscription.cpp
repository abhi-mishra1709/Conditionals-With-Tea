#include <iostream>
using namespace std;

int main()
{
    int status;
    int cups;

    cout << "Are you a student(1) or not(0)?\n-->";
    cin >> status;

    if (status != 0 && status != 1)
    {
        cout << "Invalid Input!";
    }

    else if (status)
    {
        cout << "Congratulations, You're ELIGIBLE for a TEA SUBSCRIPTION DISCOUNT!";
    }

    else
    {
        cout << "How many cups of tea do you have?\n-->";
        cin >> cups;

        if (cups < 0)
        {
            cout << "Invalid Input!";
        }

        else if (cups <= 15)
        {
            cout << "Sorry, You're not eligible for a tea subscription discount.";
        }

        else
        {
            cout << "Congratulations, You're ELIGIBLE for a TEA SUBSCRIPTION DISCOUNT!";
        }
    }

    return 0;
}