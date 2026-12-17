#include <iostream>

using namespace std;

// Variable for creating the account
struct Account
{
    int number;
    string name;
    int age;
    string phone;
    string address;
    string type;
    int pin;
    double balance;

    
};

// Transactions Variable

struct Transaction{
    int accountNumber;
    string type;
    double amount;
};

Account account[100];
Transaction history[500];

int totalAccounts=0;
int totalTransactions=0;
int nextAccountNumber=10001;



int main(){
    int choice;
  cout << "====================================\n";
    cout << "       NIMB-23 NATIONAL BANK         \n";
    cout << "          BANKING SYSTEM            \n";
    cout << "====================================\n";

    do 
    {
        cout<<"\n========MAIN MENU========";
        cout<<"1. Create New Account\n";
        cout<<"2. ATM Login\n";
        cout<<"3. Search Account\n";
        cout<<"4. Show All Accounts\n";
        cout<<"5. Bank Information\n";
        cout<<"6. Exit\n";

        cout<<"\n Enter your Choice : "
        cin >> choice;


        

    } while(choice!=6);

    return 0;
}


