#pragma once
#include <string>
using namespace std;
#define SIZE 3
struct customer {
string name;
double cash;
string type;
int id;
};
//Function declaration 
void creat_new_customer();
void edit_customer(int id);
void print_customer_data(int id);
void transfer_money(int source_id,int destination_id,double money);
void delete_customer_data(int id); 