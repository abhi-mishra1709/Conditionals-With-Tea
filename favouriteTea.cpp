#include <iostream>
#include <string>
using namespace std;

int main()
{
    string favouriteTea;
    int teaQuantity;

    cout << "What is your Favourite tea?\n-->";
    getline(cin, favouriteTea);

    cout << "How many cups of " << favouriteTea << " do you want?\n-->";
    cin >> teaQuantity;
    cout << endl;

    if (teaQuantity < 0)
    {
        cout << "Bhand hai kya saale, kuch bhi!!";
    }

    else if (teaQuantity == 0)
    {
        cout << "Tuje de bhi kon raha hai\n";
    }

    else

    {

        cout << "Subeh se kuch kaam vaam kiya nahi or janaab ko " << favouriteTea << " peeni hai, ";
        cout << "vo b " << teaQuantity << " cup peeni hai.\n";
    }

    return 0;
}