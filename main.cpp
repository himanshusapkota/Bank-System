#include <iostream>
#include <string>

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

// Account Creation Function 
void createAccount(){
    if(totalAccounts>100)
    {
        cout<<"\n Bank Account Reached Limit!\n";
        cout<<"\n Cannot Create Account\n";
    }

    Account a ;
    cout<<"==========CREATE ACCOUNT==========";
    cout<<"Enter Your Name : ";
    cin>> a.name;

    cout<<"Enter your age";
    cin>> a.age;

    if(a.age<18 || a.age>100){
        cout<<"Your Age Must be Between 18 and 100 years old to create account";
        cout<<"Account Couldnot be created!!";
        return;

    }

    cout << "Enter your Phone Number : ";
    cin >> a.phone;


    if(a.phone.length() != 10){
        cout<<"Account Creation Denied!!";
        cout<<"Phone number must contain 10 digits";
        return;
    }
    cout<<"Enter your Address: ";
    cin>>a.address;
    
    cout <<"Choose account type : \n";
    cout << "1. Savings";
    cout << "2. Current";
    cout << "Enter choice: ";
    int choice;
    cin >> choice;

    if(choice==1) 
    {
        a.type = "Savings";
    }
    else if (choice==2)
    {
        a.type = "Current";

    }

    else {
        cout<<"Invalid account type!!";
        return;


    }

    cout<<"Enter opening deposit(Rs.500 - 100000)";
    cin>>a.balance;
    if(a.balance < 500 || a.balance > 100000){
        cout<<"Invalid Opening deposit!!!\n";
        return;


    }

    cout<<"Create a 4-digit PIN";
    cin>>a.pin;
    if (a.pin < 1000 || a.pin > 9999){
        cout<<"Pin Must contain exactlly 4 digits\n";
        return;
    }
     int confirmPin;
     if (confirmPin!=a.pin){
        cout<<"Pin doesnot match";
        return;

     }

     a.number = nextAccountNumber;
     account[totalAccounts] = a;
     totalAccounts++;
     nextAccountNumber++;

    

     cout << "\nAccount created successfully!\n";
     cout << "Your Account Number: " << a.number << endl;
     cout << "Account Holder: " << a.name << endl;
     cout << "Balance: Rs. " << a.balance << endl;
}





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

        cout<<"\n Enter your Choice : ";
        cin >> choice;



        

    } while(choice!=6);

    return 0;
}



