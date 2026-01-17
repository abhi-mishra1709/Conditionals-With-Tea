#include <iostream>
#include<string>
using namespace std;

int main()
{
    string tea;
    cout << "Which tea would you like to order?\n-->";
    getline(cin, tea);

    if (tea == "Green tea")
    {
        cout << "Your order is confirmed.";
    }

    return 0;
}