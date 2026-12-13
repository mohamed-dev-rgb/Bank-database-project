#include<iostream>
#include "file.h"
using namespace std;
int counter=0;
customer arr[SIZE];

void creat_new_customer() {
    customer new_customer;
    cout<<"Please enter the name of customer number "<<(counter+1)<<": ";
    cin.ignore();
    getline(cin,new_customer.name);
    do {
        cout<<"Please enter the cash amount for customer number "<<(counter+1)<<": ";
        cin>>new_customer.cash;
        if (new_customer.cash<0) {
            cout<<"The cash amount must be a positive number greater than or equal zero\n";
        }
    } while(new_customer.cash<0);
    cout<<"Please enter the type of customer number "<<(counter+1)<<" (debit or cridt): ";
    cin.ignore();
    getline(cin,new_customer.type);
    cout<<"Please enter the id of customer number "<<(counter+1)<<": ";
    cin>>new_customer.id;
    cout<<"\n\n";
    arr[counter]=new_customer;
    counter++;
}

void edit_customer( int id) {
    int flag=0;
    for(int i=0; i<counter; i++) {
        if(id==arr[i].id) {
            cout<<"Please enter the new name: ";
            cin.ignore();
            getline(cin,arr[i].name);
            cout<<"Please enter the new cash amount: ";
            do {
                cin>>arr[i].cash;
                if (arr[i].cash<0) {
                    cout<<"The cash amount must be a positive number greater than or equal zero\n";
                }
            } while(arr[i].cash<0);
            cout<<"Please enter the new type (debit or cridt): ";
            cin.ignore();
            getline(cin,arr[i].type);
            cout<<"Please enter the new id: ";
            cin>>arr[i].id;
            flag=1;
            cout<<"\n\n";
            break;
        }
    }
    if(flag==0) {
        cout<<"\nPlease enter the valid ID: ";
        cin>>id;
        edit_customer(id);
    }
}
void print_customer_data(int id) {
    int flag=0;
    for(int i=0; i<counter; i++) {
        if(id==arr[i].id) {
            cout<<"Customer number "<<(i+1)<<" details:\n";
            cout<<"Name: "<<arr[i].name<<"\n";
            cout<<"Cash: "<<arr[i].cash<<"\n";
            cout<<"Type: "<<arr[i].type<<"\n";
            cout<<"ID: "<<arr[i].id<<"\n";
            cout<<"\n\n";
            flag =1;
        }
    }
    if(flag==0) {
        cout<<"\nPlease enter the valid ID: ";
        cin>>id;
        print_customer_data(id);
    }
}
void transfer_money( int source_id,int destination_id,double money) {
    int index_from=-1;
    int index_to=-1;
//find the index of sources a c description Customer's
    for(int i=0; i<counter; i++) {
        if(arr[i].id==source_id) {
            index_from=i;
        }
        else if(arr[i].id==destination_id) {
            index_to=i;
        }
        if((index_from!=-1)&&(index_to!=-1)) {
            break;
        }
    }
    if(index_from==-1||index_to==-1) {
        return;
    }
    //valinate and process the transfer
    while(money>arr[index_from].cash) {
        cout<<"the money to be transferred is greater than the available cash\n";
        cout<<"Please amount to transfer again: ";
        cin>>money;
    }
    arr[index_from].cash-=money;
    arr[index_to].cash+=money;
}
void delete_customer_data(int id) {
    int index=-1;

//finde the customer index
    for (int i=0; i<counter; i++) {
        if(arr[i].id==id) {
            index=i;
            break;
        }
    }
    if(index==-1) {
        cout<<"Customer not found\n";
        return;
    }
    //shift elements to remove the customer
    for(int i=index; i<(counter-1); i++) {
        arr[i]=arr[i+1];
    }
    //clear the last element
    arr[counter-1]= {"",0,"",0};
    counter--;
}
