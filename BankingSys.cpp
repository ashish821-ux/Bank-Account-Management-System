#include<iostream>
#include<fstream>
#include<string>

using namespace std;

//BankAccount Class defination
class BankAccount {
  private:
  string accountNumber;
  string accountHolderName;
  double balance;

  public:
  //create constructor to initialize the account details
  BankAccount(string accNum, string accName,double initBalance){
    accountNumber=accNum;
    accountHolderName=accName;
    balance=initBalance;
  }

  //create a default constructor for creating an empty account object
  BankAccount(){
    accountNumber="";
    accountHolderName="";
    balance=0.0;
  }

  //method to deposit money into the bank
  void deposit(double amount){
    if(amount>0){
      balance+= amount;
      cout<<"Deposited $"<<amount<<"New Balance is $"<<balance<<endl;
    }
    else cout<<"Deposited ammount should be Positve"; 
  }

  //Method to withdraw ammount
  void withdraw(double amount){
    if(amount>0 &&amount<=balance){
      balance-=amount;
      cout<<"Withdrawn: $"<<amount<<" New Balance is: $"<<balance<<endl;
    }
    else cout<<"Insufficient Funds or invalid amount!"<<endl;
  }

  //Method to check current balance
  void checkBalance() const{
    cout<<"Account Balance: $"<<balance<<endl;
  }

  //Method to save account details to a file;
  void saveToFile() const{
    //create and open a file named after the account number
    ofstream file(accountNumber + ".txt");

    if(file.is_open()){
      file<<accountNumber<<endl;      //save account Number
      file<<accountHolderName<<endl;  //save account Holder's name
      file<<balance<<endl;            //save current balance
      file.close();
      cout<<"Account details save to "<<accountNumber<<".txt"<<endl;
    }

    else {
      cout<<"Unable to open a file!"<<endl;
    }
  }

  //static Method to load account details from a file
  static BankAccount loadFromFile(string accNum){
    ifstream file(accNum+".txt");
    string accName;
    double bal;

    if(file.is_open()){
      getline(file,accNum);    //Read account number from the file
      getline(file,accName);   //Read account holder name from the file
      file>>bal;
      file.close();

      //Return a new BankAccount object initialized with the loaded data.
      return BankAccount(accNum,accName,bal);
    }
    else {
      cout<<"No existing account found with that number. you need to create a  new account"<<endl;
      //Return an empty BankAccount object in case of failure
      return BankAccount();
    }
  }

  bool isValid() const{
    return !accountNumber.empty();
  }

};

int main(){
  string accNum;

  //prompt the user for their account Number
   cout<<"Enter Account Number: ";
   cin>>accNum;

   //Attempt to load an existing account
   BankAccount account = BankAccount::loadFromFile(accNum);

   //if the account does not exist prompt the user to create a new account 
   if(!account.isValid()){
    string accName;
    double initialBalance;

    cout<< "\n Creating a new account.... \n";
    cout<<"Enter Account Holder Name: ";
    cin.ignore();       // To clear the input before taking a line input
    getline(cin, accName);
    cout<<"Enter initial Balance: $";
    cin>>initialBalance;

    //creating a new BankAccount object using the user's input
    account = BankAccount(accNum,accName,initialBalance);

   }

   int choice;
   do{
    //display the menu options for user interation
    cout<<"\n Bank Menu: \n";
    cout<<"1. Deposit Amount \n";
    cout<<"2. Withdraw Amount \n";
    cout<<"3. Check Balance \n";
    cout<<"4. Save Account \n";
    cout<<"5. Exit \n";

    cout<<"Choose an option: ";
    cin>> choice;

    switch(choice){
      case 1: {
        double amount;
        //user input for deposit amount
        cout<<"Enter amount to deposit: $";
        cin>>amount;

        //call the deposit function
        account.deposit(amount);
        break;
      }

      case 2: {
        double amount;
        //user input for withdrawal amount
        cout<<"Enter amount to withdraw: $";
        cin>>amount;

        //call the withdraw function
        account.withdraw(amount);
        break;
      }
      case 3: {
        //call check balance function to display the current balance
        account.checkBalance();
        break;
      }

      case 4: {
        //call to saveToFile function to save account details to a file
        account.saveToFile();
        break;
      }

      case 5: {
        cout<<"Exiting...."<<endl;
        break;
      }

      default: 
      //handles invalid menu options
      cout<<"Invalid option! Try again. "<<endl;
    }
   }
   while(choice!=5);   //Loop runs until the user to chooses 5;
   return 0;
  }