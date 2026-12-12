
#include <iostream>
#include <string>
using namespace std;

struct MenuItem
{
    string name, category;
    int price;
};

class Order
{
    int tax, service;

public:

    Order()
    {
        tax = 5;
        service = 2;
    }

    int priceOrder(MenuItem a)
    {
        return a.price;
    }

    int priceOrder(MenuItem a[], int n)
    {
        int total = 0;

        for(int i = 0; i < n; i++)
            total = total + a[i].price;

        return total;
    }

    int priceOrder(int price, int discount)
    {
        return price - discount;
    }

    void printBill(int amount)
    {
        int t = amount * tax / 100;
        int s = amount * service / 100;

        cout << "\nFood Amount: " << amount;
        cout << "\nTax: " << t;
        cout << "\nService Charge: " << s;
        cout << "\nFinal Bill: " << amount + t + s;
    }
};

int main()
{
    MenuItem menu[20];
    int n, choice;

    cout << "Enter number of items: ";
    cin >> n;

    if(n < 1 || n > 20)
    {
        cout << "Invalid number!";
        return 0;
    }

    for(int i = 0; i < n; i++)
    {
        cout << "\nEnter item name: ";
        cin >> menu[i].name;

        cout << "Enter category: ";
        cin >> menu[i].category;

        cout << "Enter price: ";
        cin >> menu[i].price;
    }

    Order obj;

    cout << "\n1. Single Item";
    cout << "\n2. Multiple Items";
    cout << "\n3. Combo Offer";
    cout << "\nEnter choice: ";
    cin >> choice;

    if(choice == 1)
    {
        int x;
        cout << "Enter item number: ";
        cin >> x;

        if(x >= 1 && x <= n)
            obj.printBill(obj.priceOrder(menu[x-1]));
        else
            cout << "Invalid item!";
    }

    else if(choice == 2)
    {
        obj.printBill(obj.priceOrder(menu, n));
    }

    else if(choice == 3)
    {
        int price, discount;

        cout << "Enter combo price: ";
        cin >> price;

        cout << "Enter discount: ";
        cin >> discount;

        if(price >= 0 && discount >= 0 && discount <= price)
            obj.printBill(obj.priceOrder(price, discount));
        else
            cout << "Invalid price or discount!";
    }

    else
        cout << "Wrong choice!";

    return 0;
}
