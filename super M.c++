#include <iostream>
using namespace std;

class node
{
public:
    int ID;
    string name;
    float price;
    int Quantity;
    node* next;
};

node* top = NULL;

bool isempty()
{
    return top == NULL;
}

void push(int I, string N, float pr, int Q)
{
    node* temp = new node();
    temp->ID = I;
    temp->name = N;
    temp->price = pr;
    temp->Quantity = Q;
    temp->next = top;
    top = temp;
}

void pop()
{
    if (isempty())
        cout << "Store is empty\n";
    else
    {
        node* temp = top;
        top = top->next;
        delete temp;
    }
}

void search(int I)
{
    node* temp = top;
    bool found = false;

    while (temp != NULL)
    {
        if (temp->ID == I)
        {
            cout << "ID: " << temp->ID << endl;
            cout << "Price: " << temp->price << endl;
            cout << "Quantity: " << temp->Quantity << endl;
            cout << "Name: " << temp->name << endl;
            found = true;
            break;
        }
        temp = temp->next;
    }

    if (!found)
        cout << "Not found\n";
}

void Display()
{
    node* temp = top;

    if (isempty())
        cout << "Store is empty\n";
    else
    {
        while (temp != NULL)
        {
            cout << "ID: " << temp->ID << endl;
            cout << "Price: " << temp->price << endl;
            cout << "Quantity: " << temp->Quantity << endl;
            cout << "Name: " << temp->name << endl;
            cout << "-------------------\n";
            temp = temp->next;
        }
    }
}

void DisplayQuantity(int I)
{
    node* temp = top;
    bool found = false;

    while (temp != NULL)
    {
        if (temp->ID == I)
        {
            cout << "Quantity is: " << temp->Quantity << endl;
            found = true;
            break;
        }
        temp = temp->next;
    }

    if (!found)
        cout << "Product not found\n";
}

int main()
{
    string N;
    int I, Q, ch;
    float pr;

    while (1)
    {
        cout << "1- Add New Item\n";
        cout << "2- Delete Item\n";
        cout << "3- Display\n";
        cout << "4- Search Item\n";
        cout << "5- Display Quantity\n";
        cin >> ch;

        switch (ch)
        {
        case 1:
            cout << "Enter ID: ";
            cin >> I;
            cout << "Enter Name: ";
            cin >> N;
            cout << "Enter Price: ";
            cin >> pr;
            cout << "Enter Quantity: ";
            cin >> Q;
            push(I, N, pr, Q);
            break;

        case 2:
            pop();
            break;

        case 3:
            Display();
            break;

        case 4:
            cout << "Enter ID: ";
            cin >> I;
            search(I);
            break;

        case 5:
            cout << "Enter ID: ";
            cin >> I;
            DisplayQuantity(I);
            break;
        }
    }

    return 0;
}