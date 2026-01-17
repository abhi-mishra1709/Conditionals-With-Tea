#include <iostream>
using namespace std;

int main()
{
    int teaPack;
    double pricePerPack, totalPrice, finalPrice;
    const float taxRate = 0.1;

    cout << "How many tea packs do you want?\n-->";
    cin >> teaPack;

    if (teaPack <= 0)
    {
        cout << "Invalid Input!!\n";
    }

    else
    {

        cout << "What is the price per pack?\n-->";
        cin >> pricePerPack;

        if (pricePerPack <= 0)
        {
            cout << "Invalid Input!!\n";
        }

        else
        {

            totalPrice = teaPack * pricePerPack;
            finalPrice = totalPrice + (totalPrice * taxRate);

            cout << "Total cost = " << totalPrice << endl;
            cout << "Final cost with tax = " << finalPrice << endl;
            return 0;
        }
    }
}