#include <iostream>

class BankAccount
{
private:
    std::string accountNumber;
    double balance;

public:

    BankAccount(std::string acNum, double inialBalance){
        accountNumber = acNum;
        balance = inialBalance;

    }

    double getBalance(){
        return balance;
    }

    void depositMoney(double amount){
        if(amount > 0){
            balance += amount;
            std::cout<<"Deposited: "<<amount<<"\n";
        } else{
            std::cout<<"Invalid Amount";
        }
    }

    void withdrawMoney(double amount){
        if(amount > 0 && amount <=balance){
            balance -=amount;
            std::cout<<amount<<" withdrawed Successfully \n";
        } else {
             std::cout<<" Insufficiant Balance";
        }
    }


};

int main()
{

    BankAccount myAccount("1232bfw23423", 500);

    std::cout<<"My Balance : "<<myAccount.getBalance()<<"\n";

    myAccount.depositMoney(285);

    std::cout<<"My Balance : "<<myAccount.getBalance()<<"\n";

    myAccount.withdrawMoney(423);

    std::cout<<"My Balance : "<<myAccount.getBalance()<<"\n";

    return 0;
}