#include <cmath>
#include <iostream>
#include <string>
#include <iomanip>
#include <fstream>
using namespace std;

class Pizza {
private:
    int type;
    int size;
    int top;

public:
    const int deep_dish = 1;
    const int hand_tossed = 2;
    const int pan = 3;

    const int small = 1;
    const int medium = 2;
    const int large = 3;

    // mutator
    void settype(int t);
    void setsize(int s);
    void settop(int num);

    // accessor
    int gettype();
    int getsize();
    int gettop();

    void outputDescription();

    double computePrice();
};

void Pizza::settype(int t)
{
    type = t;
}

void Pizza::setsize(int s)
{
    size = s;
}

void Pizza::settop(int num)
{
    top = num;
}

int Pizza::gettype()
{
    return type;
}

int Pizza::getsize()
{
    return size;
}

int Pizza::gettop()
{
    return top;
}

void Pizza::outputDescription()
{
    if (type == 1)
        cout << "Type: deep dish" << endl;
    else if (type == 2)
        cout << "Type: hand tossed" << endl;
    else if (type == 3)
        cout << "Type: pan" << endl;

    if (size == 1)
        cout << "Size: small" << endl;
    else if (size == 2)
        cout << "Size: medium" << endl;
    else if (size == 3)
        cout << "Size: large" << endl;

    cout << "Toppings: " << top << endl;
}

double Pizza::computePrice()
{
    double price;
    if (size == 1)
        price = 10 + 2 * top;
    else if (size == 2)
        price = 14 + 2 * top;
    else if (size == 3)
        price = 17 + 2 * top;
    return price;
}

int main(){
    Pizza my_favorite;
    Pizza Jack_favorite;

    my_favorite.settype(2);
    my_favorite.setsize(3);
    my_favorite.settop(3);

    my_favorite.outputDescription();
    cout << "Price: $" << fixed << setprecision(2) << my_favorite.computePrice() << endl;
    cout << endl;

    Jack_favorite.settype(3);
    Jack_favorite.setsize(2);
    Jack_favorite.settop(5);

    Jack_favorite.outputDescription();
    cout << "Price: $" << fixed << setprecision(2) << Jack_favorite.computePrice() << endl;
    cout << endl;

    return 0;
}