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

// Rules for the bank 

void bankRules(){
    cout<<"\n";
    cout << "========================================\n";
    cout << "              BANK RULES                \n";
    cout << "========================================\n";

    cout<<"1. Minimum age is 18 years.\n";
    cout<<"2. Minimum balance is Rs. 500.\n";
    cout<<"3. Opening deposit: Rs. 500 to 100000.\n";
    cout<<"4. ATM PIN must contain 4 digit.\n";
    cout<<"5. Never Share your PIN with anyone.\n";
    cout<<"6. Maximum withdrawl is Rs. 200000.\n";
    cout<<"7. Maximum Deposit is Rs.100000.\n";
    cout<<"8. Maximum transfer is Rs. 50000.\n";
    cout<<"9. Kepp your account information safe.\n";
    cout<<"10. Report Suspicious activity to the bank.\n";
    cout << "========================================\n";

}
// Finding Account Main Logic
int findAccount(int number) {
    for (int i = 0 ; i < totalAccounts ; i++ ){
        if(account[i].number == number){
            return i;
        }
    }
    return -1;
}

// Displaying Account Details
void showAccountDetails(int index){
    cout << "\n========== ACCOUNT DETAILS ==========\n";
    cout << "Account Number: " << account[index].number << endl;
    cout << "Name : " << account[index].name << endl;
    cout << "Age : " << account[index].age << endl;
    cout << "Phone : " << account[index].phone << endl;
    cout << "Address : " << account[index].address << endl;
    cout << "Account Type : " << account[index].type << endl;
    cout << "Balance Rs. : " << account[index].balance << endl;





}
//Search Account
void searchAccount() 
{
    int number;
    cout<<"\n Enter Account Number : ";
    cin>> number;
    int index = findAccount(number);
    if (index == -1){

        cout << "Account Not Found!\n";
    }
    else {
        showAccountDetails(index);
    }
}


// Information Regarding the Bank
void bankInformation(){
    cout << "\n========== BANK INFORMATION ==========\n";
    cout << "Bank Name: NIMB-23 National Bank\n";
    cout << "Bank Type : National Bank\n";
    cout << "Total Accounts : " << totalAccounts << endl;
    cout << "Total Transaction : " << totalTransactions << endl;
    cout << "Account Limit : 100\n";
    cout <<"Transaction Limit 50000\n";
    cout<<"Minimum Balance : Rs.500\n";
    
}

// Customer Support 

void customerSupport(){
    int choice;
    cout<<"\n========= CUSTOMER SUPPORT =========\n";
    cout<<"1. Account Problems\n";
    cout<<"2. ATM Problems\n";
    cout<<"3. Money Transfer Problems\n";
    cout<<"4.General information\n";
    cout<<"5.Back to Main Menu";

    cout<<"Enter your choice : ";
    cin>>choice;
    if(choice == 1){
        cout<<"\n Please visit the bank for account-related help.\n";

    }

    else if(choice == 1){
        cout<<"\n Please contact bank staff for ATM-related help";

    }
    else if(choice == 3){
        cout<<"\n Please check the receiver account number and transaction history.\n";

    }
    else if(choice == 4 ){
        bankInformation();
        bankRules();

    }
    else if (choice == 5){
        cout<<"\nReturning to main menu\n";
    }
    else {
        cout<<"\n Invalid Choice\n";
    }



}




int main(){
    int choice;
  cout << "====================================\n";
    cout << "       NIMB-23 NATIONAL BANK         \n";
    cout << "          BANKING SYSTEM            \n";
    cout << "====================================\n";
    bankRules();

    do 
    {
        cout << "====================================\n";
        cout<<"\n             MAIN MENU              \n";
        cout << "====================================\n";
        cout<<"1. Create New Account\n";
        cout<<"2. ATM Login\n";
        cout<<"3. Search Account\n";
        cout<<"4. Show All Accounts\n";
        cout<<"5. Bank Information\n";
        cout<<"6. Bank Rules\n";
        cout<<"7. Customer Support\n";
        cout<<"8. Exit\n";
         cout << "====================================\n";

        cout<<"\n Enter your Choice : ";
        cin >> choice;

        if (choice == 1){
            createAccount();

        }

        else if (choice == 2){

        }

         else if (choice == 3){
            searchAccount();

        }
        
         else if (choice == 4){

        }
         else if (choice == 5){
            bankInformation();

        }
         else if (choice == 6){
            bankRules();

        }
         else if (choice == 7){

        }
         else if (choice == 8){
            cout << "\n====================================\n";
            cout << " Thank You For Using Our Bank!\n";
            cout << "====================================\n";

        }
        else {
            cout << "\nInvalid Choice! Please Try Again.\n";

        }
        
    
    } while(choice!=8);

    return 0;
}



