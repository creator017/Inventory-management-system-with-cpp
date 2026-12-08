#include<iostream>
#include<string>
#include<vector>
using namespace std;
class Item
{
    private:
        int id;
        string name;
        float price ;
        int quantity;
    public:
        //Item();// default constructor 
        Item(int id ,string name,float price, int quantity); // constructor
        void setId(int id);
        void setName(string name);
        void setPrice(float price);
        void setQuantity(int quantity);
        int getId();
        string getName();
        float getPrice();
        int getQuantity();
        //~Item();
};
class Inventory
{
    private:
        vector<Item> items;
    public:

        void addItem();
        void displayItems();
        Item* searchItem(int id);
        void updateQuantity(int id,int quantity);
        void deleteItem(int id);
};
void Inventory::addItem()
{   
    int id,quantity;
    string name;
    float price;
    cout<<"Enter the ID :";
    cin>>id;
    cout<<"Enter the Name :";
    cin>>name;
    cout<<"Enter the Price :";
    cin>>price;
    cout<<"Enter the Quantity :";
    cin>> quantity;
    items.push_back({id,name,price,quantity});
}
void Inventory::displayItems()
{
    vector<Item>::iterator it = items.begin();
    for(;it!=items.end();it++)
    {
        cout<<it->getId()<<endl;
        cout<<it->getName()<<endl;
        cout<<it->getPrice()<<endl;
        cout<<it->getQuantity()<<endl;
        cout<<"\n";
    }
}

int main()
{
    int choice;
    Inventory inventory;
    cout<<"This is INVENTORY MANAGEMENT SYSTEM\n";
    do{

        cout<<"...........MENU............\n";
        cout<<"Please enter your choice of Operation\n";
        cout<<"1. Add ITEM\n";
        cout<<"2. Display Item\n";
        cin>>choice;

        switch (choice)
        {
        case 1:
            inventory.addItem();
            break;
        case 2:
            inventory.displayItems();
            break;
        default:
            break;
        }

    }while(choice!=6);

    return 0;
}
Item::Item(int id, string name,float price ,int quantity)
: id(id),name(name),price(price),quantity(quantity)
{
}
void Item::setId(int id)
{   
    this->id = id;
}
void Item::setName(string name)
{
    this->name=name;
}
void Item::setPrice(float price)
{
    this->price=price;
}
void Item::setQuantity(int quantity)
{
    this->quantity =quantity;
}
int Item::getId()
{
    return id;
}
string Item::getName()
{
    return name;
}
float Item::getPrice()
{
    return price;
}
int Item::getQuantity()
{
    return quantity;
}