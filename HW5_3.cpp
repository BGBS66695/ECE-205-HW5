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

class Order {
private:
    vector <Pizza> pizzas;   // 存多个 pizza

public:
    // 1. 添加 pizza
    void addpizza(int type, int size, int top);

    // 2. 输出整个订单
    void outputorder();

    // 3. 计算总价
    double caltotal();
};

void Order::addpizza(int type, int size, int top)
{
    Pizza p;

    p.settype(type);
    p.setsize(size);
    p.settop(top);

    pizzas.push_back(p);
}

double Order::caltotal()
{
    double total = 0;

    // for 循环遍历 pizzas
        // total += 每个 pizza 的 price

    for (size_t i = 0; i < pizzas.size(); i++)
    {
        total += pizzas[i].computePrice();
    }
    

    return total;
}

void Order::outputorder()
{
    for (int i = 0; i < pizzas.size(); i++)
    {
        pizzas[i].outputDescription();
        cout << "Price is: $" << pizzas[i].computePrice() << endl;
        cout << endl;
    }

    cout << "Total price: $" << caltotal() << endl;
}

int main(){
    Order order1;
    Order order2;

    // 给 order1 加 pizza
    order1.addpizza(2, 3, 3);  // type, size, toppings
    order1.addpizza(3, 2, 5);

    // 给 order2 加 pizza
    order2.addpizza(3, 3, 1);
    order2.addpizza(1, 2, 4);

    // 输出订单
    cout << "Order 1:" << endl;
    order1.outputorder();

    cout << endl;

    cout << "Order 2:" << endl;
    order2.outputorder();

    return 0;
}