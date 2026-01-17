#include <iostream>
using namespace std;

int main()
{
    int cups;
    const double pricePerCup = 10; // 10 Rupees

    double totalPrice, discountedPrice, discountRate = 0.0;

    cout << "Enter the number of cups you want:-\n-->";
    cin >> cups;

    if (cups <= 0)
    {
        cout << "Invalid Input!";
        return 0;
    }

    
    if (cups < 10)
    {
        cout << "Sorry, No Discount Applicable.\n";
    }

    else if (cups <= 20)
    {
        discountRate = 0.1; // 10% Discount
        cout << "Congratulations, You availed a 10 percent DISCOUNT.\n";
    }
    
    else
    {
        discountRate = 0.2; // 20% Discount
        cout << "Congratulations, You availed a 20 percent DISCOUNT.\n";
    }
    
    totalPrice = cups * pricePerCup;
    discountedPrice = totalPrice - (totalPrice * discountRate);

    cout << "Total price = " << totalPrice << endl;
    cout << "Discounted price = " << discountedPrice << endl;

    return 0;
}