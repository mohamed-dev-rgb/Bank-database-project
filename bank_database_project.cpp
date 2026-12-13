#include<iostream>
#include "file.h"
using namespace std;
extern int counter;
int main()
{
    int choice;
    int id_check;
    int id_from;
    int id_to;
    double money_transfer;
    while(1) {
        cout << "Please select one of the following options:\n\n"
             << "1. Create a new customer (press 1 to select this option)\n"
             << "2. Edit customer (press 2 to select this option)\n"
             << "3. Delete customer (press 3 to select this option)\n"
             << "4. Print customer data (press 4 to select this option)\n"
             << "5. Cash transfer from customer to another (press 5 to select this option)\n"
             << "6. Exit (press 6 to select this option)\n\n"
             << "Please enter your choice: ";
        cin>>choice;
        cout<<"\n\n";

        switch(choice)
        {
        case 1:
            if(counter>=SIZE) {
                cout<<"you can't add customers anymore\n\n";
                break;
            }
            creat_new_customer();
            break;
        case 2:
            cout << "Please enter the ID of the customer whose data you want to change: ";
            cin >> id_check;
            edit_customer(id_check);
            break;
        case 3:
            cout << "Please enter the ID of the customer whose data you want to delete: ";
            cin >> id_check;
            delete_customer_data(id_check);
            break;
        case 4:
            cout << "Please enter the ID of the customer whose data you want to print:";
            cin >> id_check;
            print_customer_data(id_check);
            break;
        case 5:
            cout << "Please enter the ID of the customer from whom the money will be transferred: ";
            cin >> id_from;
            cout << "Please enter the ID of the customer to whom the money will be transferred: ";
            cin >> id_to;
            do {
                cout << "Please enter the amount to be transferred: ";
                cin >> money_transfer;
                if (money_transfer <= 0) {
                    cout << "The transferred amount must be a positive number greater than zero\n";
                }
            }
            while (money_transfer <= 0);
            transfer_money(id_from, id_to, money_transfer);
            break;
        case 6:
            return 0;
        default:
            cout<<"wrong choice\n\n";
            break;
        }
    }
    return 0;
}
