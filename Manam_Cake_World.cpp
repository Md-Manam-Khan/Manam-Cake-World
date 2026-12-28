#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
using namespace std;
using ll = long long;
class food
{
public:
    virtual void taste() = 0;
    virtual string getName() = 0;
    virtual ll getPrice() = 0;
    virtual ~food() = default;
};
class cake : public food
{
public:
    void taste() override
    {
        cout << "\nExcellent choice, cake\n";
    }
    string getName() override
    {
        return "Cake";
    }
    ll getPrice() override
    {
        return 0;
    }
};
class vanilla_cake : public cake
{
private:
    ll price = 200;
public:
    void taste() override
    {
        cout << " Plain and simple vanilla cake\n";
    }
    string getName() override
    {
        return "Vanilla Cake";
    }
    ll getPrice() override
    {
        return price;
    }
    void priceInfo()
    {
        cout << price << " Taka\n";
    }
};
class chocolate_cake : public cake
{
private:
    ll price = 250;
public:
    void taste() override
    {
        cout << " Ummm... symbol of love, chocolate cake\n";
    }
    string getName() override
    {
        return "Chocolate Cake";
    }
    ll getPrice() override
    {
        return price;
    }
    void priceInfo()
    {
        cout << price << " Taka\n";
    }
};
class blackforest_cake : public cake
{
private:
    ll price = 270;
public:
    void taste() override
    {
        cout << " Best of both worlds as Black Forest Cake\n";
    }
    string getName() override
    {
        return "Black Forest Cake";
    }
    ll getPrice() override
    {
        return price;
    }
    void priceInfo()
    {
        cout << price << " Taka\n";
    }
};
class redvelvet_cake : public cake
{
private:
    ll price = 270;
public:
    void taste() override
    {
        cout << " Who doesn't want a bit Red Velvet Cake\n";
    }
    string getName() override
    {
        return "Red Velvet Cake";
    }
    ll getPrice() override
    {
        return price;
    }
    void priceInfo()
    {
        cout << price << " Taka\n";
    }
};
class rainbow_cake : public cake
{
private:
    string flavour1 = "Red";
    string flavour2 = "Orange";
    string flavour3 = "Yellow";
    string flavour4 = "Green";
    string flavour5 = "Blue";
    string flavour6 = "Indigo";
    string flavour7 = "Violet";
    ll price = 300;
public:
    void taste() override
    {
        cout << " Taste is not limited to b&w, as you are getting Rainbow Cake\n";
    }
    string getName() override
    {
        return "Rainbow Cake";
    }
    ll getPrice() override
    {
        return price;
    }
    void priceInfo()
    {
        cout << price << " Taka\n";
    }
    friend void view_flavours(rainbow_cake &rc);
};
class drink : public food
{
public:
    void taste() override
    {
        cout << " Sip of refreshment\n";
    }
    string getName() override
    {
        return "Drink";
    }
    ll getPrice() override
    {
        return 0;
    }
};
class water : public drink
{
private:
    ll price = 15;
public:
    void taste() override
    {
        cout << " Another name for life\n";
    }
    string getName() override
    {
        return "Water";
    }
    ll getPrice() override
    {
        return price;
    }
    void priceInfo()
    {
        cout << price << " Taka\n";
    }
};
class mojo : public water
{
private:
    ll price = 20;
public:
    void taste() override
    {
        cout << " Asmane pakhe melo\n";
    }
    string getName() override
    {
        return "Mojo";
    }
    ll getPrice() override
    {
        return price;
    }
    void priceInfo()
    {
        cout << price << " Taka\n";
    }
};
class cocacola : public mojo
{
private:
    ll price = 0;
public:
    void taste() override
    {
        cout << " Islayeli Product\n";
    }
    string getName() override
    {
        return "Cocacola";
    }
    ll getPrice() override
    {
        return price;
    }
    void priceInfo()
    {
        cout << "Error\n";
    }
};
class coffee : public cocacola
{
private:
    ll price = 30;
public:
    void taste() override
    {
        cout << " A thrust of caffeine\n";
    }
    string getName() override
    {
        return "Coffee";
    }
    ll getPrice() override
    {
        return price;
    }
    void priceInfo()
    {
        cout << price << " Taka\n";
    }
};
class lemonade : public coffee
{
private:
    ll price = 20;
public:
    void taste() override
    {
        cout << " A pinch of vitamin C\n";
    }
    string getName() override
    {
        return "Lemonade";
    }
    ll getPrice() override
    {
        return price;
    }
    void priceInfo()
    {
        cout << price << " Taka\n";
    }
};
class whole : public cake, public drink
{
private:
    static ll comboPrice;
public:
    explicit whole(ll newPrice = -1)
    {
        if (newPrice != -1)
        {
            comboPrice = newPrice;
        }
    }
    string getName() override
    {
        return "Whole Combo";
    }
    ll getPrice() override
    {
        return comboPrice;
    }
    void taste() override
    {
        cout << " The whole Cake + Drink experience!\n";
    }
    void showPrice()
    {
        cout << "\nCurrent price for the whole combo: " << comboPrice << " Taka\n";
    }
};
ll whole::comboPrice = 1300;
class Bill
{
private:
    ll total;
public:
    Bill(ll amount = 0)
    {
        total = amount;
    }
    Bill operator+(const Bill &other)
    {
        return Bill(total + other.total);
    }
    ll getTotal()
    {
        return total;
    }
    void show()
    {
        cout << "Total: " << total << " Taka\n";
    }
};
class Order
{
private:
    vector<string> items;
    ll total = 0;
    ll discount = 0;
public:
    void addItem(const string &name,ll price)
    {
        items.push_back(name);
        total += price;
    }
    void setDiscount(ll value)
    {
        discount = value;
    }
    ll getSubtotal()
    {
        return total;
    }
    ll getDiscount()
    {
        return discount;
    }
    ll getFinalTotal()
    {
        return total - discount;
    }
    bool empty()
    {
        return items.empty();
    }
    void showOrder()
    {
        cout << "\n===== ORDER SUMMARY =====\n";
        if (items.empty())
        {
            cout << "No items in order.\n";
            return;
        }
        for (ll i = 0; i < (ll)items.size(); i++)
        {
            cout << i + 1 << ". " << items[i] << "\n";
        }
        cout << "\nSubtotal: " << total << " Taka\n";
        cout << "Discount: " << discount << " Taka\n";
        cout << "Final Total: " << getFinalTotal() << " Taka\n";
        cout << "=========================\n";
    }
};
void thank(ll a,ll b)
{
    cout << "\nTHANK YOU SO MUCH\n";
}
void thank(string a,string b)
{
    cout << "\nDO COME AGAIN\n";
    exit(0);
}
void payment(ll p);
void bkash(string xx,Order &order)
{
    string no = "01700000000";
    if (no == xx)
    {
        cout << "\033[32m\nPayment accepted\033[0m\n";
        cout << "\nPayment amount: " << order.getFinalTotal() << " Taka\n";
        thank(3,4);
        thank("abar","esho");
    }
    else
    {
        cout << "\033[31mPayment not accepted\033[0m\n";
        payment(1);
    }
}
void view_flavours(rainbow_cake &rc)
{
    cout << "\nCurrent Flavours in Rainbow Cake:\n";
    cout << "1. " << rc.flavour1 << "\n";
    cout << "2. " << rc.flavour2 << "\n";
    cout << "3. " << rc.flavour3 << "\n";
    cout << "4. " << rc.flavour4 << "\n";
    cout << "5. " << rc.flavour5 << "\n";
    cout << "6. " << rc.flavour6 << "\n";
    cout << "7. " << rc.flavour7 << "\n";
    ll choice;
    cout << "\nDo you want to edit any flavour?\n1. yes\n2. no\n\nI want: ";
    cin >> choice;
    if (choice == 1)
    {
        ll numb;
        cout << "Which flavour number (1-7) do you want to edit?: ";
        cin >> numb;
        if (numb < 1 || numb > 7)
        {
            cout << "\n\033[31mInvalid flavour number\033[0m\n";
            return;
        }
        cout << "Enter new flavour name: ";
        string newflav;
        cin >> newflav;
        switch (numb)
        {
            case 1:
            {
                rc.flavour1 = newflav;
                break;
            }
            case 2:
            {
                rc.flavour2 = newflav;
                break;
            }
            case 3:
            {
                rc.flavour3 = newflav;
                break;
            }
            case 4:
            {
                rc.flavour4 = newflav;
                break;
            }
            case 5:
            {
                rc.flavour5 = newflav;
                break;
            }
            case 6:
            {
                rc.flavour6 = newflav;
                break;
            }
            case 7:
            {
                rc.flavour7 = newflav;
                break;
            }
        }
        cout << "\n\033[32mFlavour updated successfully!\033[0m\n";
    }
    else
    {
        cout << "\nReturning to menu...\n";
    }
}
void payment(ll p)
{
    if (p == 1)
    {
        string bksnum;
        cout << "\nPayment to: ";
        cin >> bksnum;
        Order order;
        order.addItem("Previous Order",0);
        bkash(bksnum,order);
    }
    else
    {
        cout << "\n\033[31mWrong Input\033[0m";
    }
}
void serve(food *item)
{
    cout << "\nPreparing your order...\n";
    item->taste();
    cout << "Item: " << item->getName() << "\n";
    cout << "Price: " << item->getPrice() << " Taka\n";
}
ll discount(ll price)
{
    if (price >= 1000)
    {
        return 100;
    }
    return 0;
}
ll discount(ll price,ll percentage)
{
    return (price * percentage) / 100;
}
void showPayment(Order &order)
{
    if (order.empty())
    {
        cout << "\n\033[31mNothing to pay.\033[0m\n";
        return;
    }
    order.showOrder();
    ll discountChoice;
    cout << "\nChoose discount:\n";
    cout << "1. Automatic discount\n";
    cout << "2. Percentage discount\n";
    cout << "3. No discount\n";
    cout << "\nI want: ";
    cin >> discountChoice;
    if (discountChoice == 1)
    {
        order.setDiscount(discount(order.getSubtotal()));
    }
    else if (discountChoice == 2)
    {
        ll percentage;
        cout << "Enter discount percentage: ";
        cin >> percentage;
        if (percentage < 0 || percentage > 100)
        {
            cout << "\033[31mInvalid percentage\033[0m\n";
            return;
        }
        order.setDiscount(discount(order.getSubtotal(),percentage));
    }
    else
    {
        order.setDiscount(0);
    }
    order.showOrder();
    ll pay;
    cout << "\nPress 1 for Payment menu: ";
    cin >> pay;
    if (pay == 1)
    {
        string bksnum;
        cout << "\nPayment to: ";
        cin >> bksnum;
        string no = "01700000000";
        if (no == bksnum)
        {
            cout << "\033[32m\nPayment accepted\033[0m\n";
            cout << "\nPaid: " << order.getFinalTotal() << " Taka\n";
            thank(3,4);
            thank("abar","esho");
        }
        else
        {
            cout << "\033[31mPayment not accepted\033[0m\n";
        }
    }
    else
    {
        cout << "\n\033[31mWrong Input\033[0m\n";
    }
}
void developer();
void menu()
{
    cout << "\nAhh want some food huh, here is what you can have on plate:\n";
    cout << "1. cake\n";
    cout << "2. drink\n";
    cout << "3. cake + drink\n";
    cout << "4. Whole\n";
    cout << "5. Developer Option\n";
    cout << "6. Exit\n\nI want: ";
    ll cmenu;
    cin >> cmenu;
    Order order;
    switch (cmenu)
    {
        case 1:
        {
            cout << "\nChoose your cake:\n";
            cout << "1. vanilla cake\n";
            cout << "2. chocolate cake\n";
            cout << "3. blackforest cake\n";
            cout << "4. red velvet cake\n";
            cout << "5. rainbow cake\n\nI am having: ";
            ll choice;
            cin >> choice;
            switch (choice)
            {
                case 1:
                {
                    vanilla_cake item;
                    serve(&item);
                    order.addItem(item.getName(),item.getPrice());
                    break;
                }
                case 2:
                {
                    chocolate_cake item;
                    serve(&item);
                    order.addItem(item.getName(),item.getPrice());
                    break;
                }
                case 3:
                {
                    blackforest_cake item;
                    serve(&item);
                    order.addItem(item.getName(),item.getPrice());
                    break;
                }
                case 4:
                {
                    redvelvet_cake item;
                    serve(&item);
                    order.addItem(item.getName(),item.getPrice());
                    break;
                }
                case 5:
                {
                    rainbow_cake item;
                    serve(&item);
                    order.addItem(item.getName(),item.getPrice());
                    break;
                }
                default:
                {
                    cout << "\033[31mInvalid cake choice\033[0m\n";
                    return;
                }
            }
            break;
        }
        case 2:
        {
            cout << "\nChoose your drink:\n";
            cout << "1. water\n";
            cout << "2. mojo\n";
            cout << "3. cocacola\n";
            cout << "4. coffee\n";
            cout << "5. lemonade\n\nTime to drink: ";
            ll choice;
            cin >> choice;
            switch (choice)
            {
                case 1:
                {
                    water item;
                    serve(&item);
                    order.addItem(item.getName(),item.getPrice());
                    break;
                }
                case 2:
                {
                    mojo item;
                    serve(&item);
                    order.addItem(item.getName(),item.getPrice());
                    break;
                }
                case 3:
                {
                    cocacola item;
                    cout << "\nNever ever getting you";
                    item.taste();
                    cout << "\nPrice: Error\n";
                    cout << "\n\033[31mCocacola is unavailable in this menu.\033[0m\n";
                    return;
                }
                case 4:
                {
                    coffee item;
                    serve(&item);
                    order.addItem(item.getName(),item.getPrice());
                    break;
                }
                case 5:
                {
                    lemonade item;
                    serve(&item);
                    order.addItem(item.getName(),item.getPrice());
                    break;
                }
                default:
                {
                    cout << "\033[31mInvalid drink choice\033[0m\n";
                    return;
                }
            }
            break;
        }
        case 3:
        {
            cout << "\nChoose your combo:\n";
            cout << "\n1. Vanilla Cake+ Water\n";
            cout << "2. Vanilla Cake+ Mojo\n";
            cout << "3. Vanilla Cake+ Cocacola\n";
            cout << "4. Vanilla Cake+ Coffee\n";
            cout << "5. Vanilla Cake+ Lemonade\n";
            cout << "6. Choclate Cake+ Water\n";
            cout << "7. Choclate Cake+ Mojo\n";
            cout << "8. Choclate Cake+ Cocacola\n";
            cout << "9. Choclate Cake+ Coffee\n";
            cout << "10. Choclate Cake+ Lemonade\n";
            cout << "11. Black Forest Cake+ Water\n";
            cout << "12. Black Forest Cake+ Mojo\n";
            cout << "13. Black Forest Cake+ Cocacola\n";
            cout << "14. Black Forest Cake+ Coffee\n";
            cout << "15. Black Forest Cake+ Lemonade\n";
            cout << "16. Red velvet Cake+ Water\n";
            cout << "17. Red velvet Cake+ Mojo\n";
            cout << "18. Red velvet Cake+ Cocacola\n";
            cout << "19. Red velvet Cake+ Coffee\n";
            cout << "20. Red velvet Cake+ Lemonade\n";
            cout << "21. Rainbow Cake+ Water\n";
            cout << "22. Rainbow Cake+ Mojo\n";
            cout << "23. Rainbow Cake+ Cocacola\n";
            cout << "24. Rainbow Cake+ Coffee\n";
            cout << "25. Rainbow Cake+ Lemonade\n";
            cout << "\nGive me: ";
            ll comb_choice;
            cin >> comb_choice;
            string comboName;
            ll comboPrice = 0;
            switch (comb_choice)
            {
                case 1:
                {
                    comboName = "Vanilla Cake + Water";
                    comboPrice = 215;
                    break;
                }
                case 2:
                {
                    comboName = "Vanilla Cake + Mojo";
                    comboPrice = 220;
                    break;
                }
                case 3:
                {
                    cout << "\nYou are not having Vanilla Cake with Cocacola\n";
                    cout << "\nPrice: Error\n";
                    return;
                }
                case 4:
                {
                    comboName = "Vanilla Cake + Coffee";
                    comboPrice = 230;
                    break;
                }
                case 5:
                {
                    comboName = "Vanilla Cake + Lemonade";
                    comboPrice = 220;
                    break;
                }
                case 6:
                {
                    comboName = "Chocolate Cake + Water";
                    comboPrice = 265;
                    break;
                }
                case 7:
                {
                    comboName = "Chocolate Cake + Mojo";
                    comboPrice = 270;
                    break;
                }
                case 8:
                {
                    cout << "\nYou are not having Chocolate Cake with Cocacola\n";
                    cout << "\nPrice: Error\n";
                    return;
                }
                case 9:
                {
                    comboName = "Chocolate Cake + Coffee";
                    comboPrice = 280;
                    break;
                }
                case 10:
                {
                    comboName = "Chocolate Cake + Lemonade";
                    comboPrice = 270;
                    break;
                }
                case 11:
                {
                    comboName = "Black Forest Cake + Water";
                    comboPrice = 285;
                    break;
                }
                case 12:
                {
                    comboName = "Black Forest Cake + Mojo";
                    comboPrice = 290;
                    break;
                }
                case 13:
                {
                    cout << "\nYou are not having Black Forest Cake with Cocacola\n";
                    cout << "\nPrice: Error\n";
                    return;
                }
                case 14:
                {
                    comboName = "Black Forest Cake + Coffee";
                    comboPrice = 300;
                    break;
                }
                case 15:
                {
                    comboName = "Black Forest Cake + Lemonade";
                    comboPrice = 290;
                    break;
                }
                case 16:
                {
                    comboName = "Red Velvet Cake + Water";
                    comboPrice = 285;
                    break;
                }
                case 17:
                {
                    comboName = "Red Velvet Cake + Mojo";
                    comboPrice = 290;
                    break;
                }
                case 18:
                {
                    cout << "\nYou are not having Red Velvet Cake with Cocacola\n";
                    cout << "\nPrice: Error\n";
                    return;
                }
                case 19:
                {
                    comboName = "Red Velvet Cake + Coffee";
                    comboPrice = 300;
                    break;
                }
                case 20:
                {
                    comboName = "Red Velvet Cake + Lemonade";
                    comboPrice = 290;
                    break;
                }
                case 21:
                {
                    comboName = "Rainbow Cake + Water";
                    comboPrice = 315;
                    break;
                }
                case 22:
                {
                    comboName = "Rainbow Cake + Mojo";
                    comboPrice = 320;
                    break;
                }
                case 23:
                {
                    cout << "\nYou are not having Rainbow Cake with Cocacola\n";
                    cout << "\nPrice: Error\n";
                    return;
                }
                case 24:
                {
                    comboName = "Rainbow Cake + Coffee";
                    comboPrice = 330;
                    break;
                }
                case 25:
                {
                    comboName = "Rainbow Cake + Lemonade";
                    comboPrice = 320;
                    break;
                }
                default:
                {
                    cout << "\033[31mInvalid combo choice\033[0m\n";
                    return;
                }
            }
            cout << "\nOkay you are having " << comboName << "\n";
            cout << "\nPrice: " << comboPrice << " Taka\n";
            order.addItem(comboName,comboPrice);
            break;
        }
        case 4:
        {
            whole a;
            a.showPrice();
            order.addItem(a.getName(),a.getPrice());
            break;
        }
        case 5:
        {
            developer();
            return;
        }
        case 6:
        {
            cout << "\nBye Bye\n";
            exit(0);
        }
        default:
        {
            cout << "\033[31mInvalid menu choice\033[0m\n";
            return;
        }
    }
    if (!order.empty())
    {
        showPayment(order);
    }
}
void developer()
{
    const string developerCode = "MANAM_OOP";
    string deve;
    cout << "\nPasscode: ";
    cin >> deve;
    if (developerCode == deve)
    {
        cout << "\033[32mEnter\033[0m\n";
        cout << "\nWhat do you want to do?\n";
        cout << "\n1. Change Colour\n";
        cout << "2. Change Price\n";
        cout << "3. Test Runtime Polymorphism\n";
        cout << "4. Test Operator Overloading\n";
        ll val;
        cout << "\nI want to: ";
        cin >> val;
        if (val == 1)
        {
            rainbow_cake rc;
            view_flavours(rc);
        }
        else if (val == 2)
        {
            ll newpr;
            cout << "Set new price: ";
            cin >> newpr;
            whole pr(newpr);
            pr.showPrice();
        }
        else if (val == 3)
        {
            cout << "\n===== RUNTIME POLYMORPHISM =====\n";
            vanilla_cake vc;
            chocolate_cake cc;
            water w;
            food *items[3] = {&vc,&cc,&w};
            for (ll i = 0; i < 3; i++)
            {
                items[i]->taste();
                cout << "Item: " << items[i]->getName() << "\n";
                cout << "Price: " << items[i]->getPrice() << " Taka\n";
            }
        }
        else if (val == 4)
        {
            cout << "\n===== OPERATOR OVERLOADING =====\n";
            Bill cakeBill(200);
            Bill drinkBill(30);
            Bill total = cakeBill + drinkBill;
            cout << "Cake: ";
            cakeBill.show();
            cout << "Drink: ";
            drinkBill.show();
            cout << "Combined Bill: ";
            total.show();
        }
        else
        {
            cout << "\033[31mFunction unavailable\033[0m\n";
        }
        menu();
    }
    else
    {
        cout << "\033[31mNo Entry\033[0m\n";
        menu();
    }
}
template<typename T>
void print(T x)
{
    cout << x;
}
int main()
{
    string done = "Starting Page:";
    print(done);
    cout << "\n\n=====Manam Cake World=====\n";
    cout << "\nWelcome stranger\n\n1. Let me in\n2. Sorry, wrong place\n";
    cout << "\nI choose: ";
    ll entry;
    cin >> entry;
    if (entry == 1)
    {
        menu();
    }
    else if (entry == 2)
    {
        cout << "\nBye Bye\n";
        exit(0);
    }
    else
    {
        cout << "\033[31mUmm.. What are you trying to press, it's 1 or 2?\033[0m\n";
        cout << "\nWelcome stranger\n\n1. Let me in\n2. Sorry, wrong place\n";
        cout << "\nI choose: ";
        cin >> entry;
        if (entry == 1)
        {
            menu();
        }
        else
        {
            cout << "\nBye Bye\n";
        }
    }
    return 0;
}