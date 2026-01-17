#include <iostream>
using namespace std;

int main()
{
    int qty;
    double pricePerCup, totalPrice;

    cout << "How many cups of tea would you like to have?\n-->";
    cin >> qty;

    if (qty <= 0)
    {
        cout << "Error!";
    }

    else
    {
        cout << "What will be the price per cup?\n-->";
        cin >> pricePerCup;

        if (pricePerCup <= 0)
        {
            cout << "Error!";
        }

        else
        {
            totalPrice = qty * pricePerCup; // Calculate Total Price

            if (totalPrice > 150) // Apply Discount
            {
                double discountedPrice;
                discountedPrice = totalPrice - (totalPrice * 0.05);
                cout << "Total price = " << totalPrice << endl;
                cout << "Discounted price = " << discountedPrice << endl;
            }

            else
            {
                cout << "Total price = " << totalPrice << endl;
            }
        }
    }
    return 0;
}