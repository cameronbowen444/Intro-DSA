
#include <iostream>
#include <iomanip>
using namespace std;

class BankAccount{
private:
    int accountNum;
    double balance;
    
public:
    BankAccount() {
        accountNum = 0;
        balance = 0.0;
    }
    BankAccount(int accNum, double bal) {
        accountNum = accNum;
        balance = bal;
    }
    int getAccountNum() {
        return accountNum;
    }
    double getBalance() {
        return balance;
    }
    void setAccountNum(int a){
        accountNum = a;
    }
    void setBalance(double b){
        balance = b;
    }
    virtual void deposit(double amount){
        balance += amount;
    }
    virtual void withdraw(double amount){
        balance -= amount;
    }
    void print(){
        cout << "---Account Info----" << endl;
        cout << "Account Number: " << accountNum << endl;
        cout << "Balance: $" << fixed << setprecision(2) << balance << endl;
        cout << "-------------------" << endl;
    }
};


class Checking : public BankAccount{
private:
    double intRate;
    int minBalance;
    int serviceCharge;
public:
    Checking() : BankAccount() {
        intRate = 0.05;
        minBalance = 50;
        serviceCharge = 10;
    }
    Checking(int a, double b) : BankAccount(a, b) { //constructor initializer list.
        intRate = 0.05;
        minBalance = 50;
        serviceCharge = 10;
    }
    double getIntRate(){
        return intRate;
    }
    int getMinBalance(){
        return minBalance;
    }
    int getServiceCharge(){
        return serviceCharge;
    }
    void setIntRate(double r){
        intRate = r;
    }
    void setMinBalance(int min){
        minBalance = min;
    }
    void setServiceCharge(int s){
        serviceCharge = s;
    }
    void withdraw(double amount) override {
        setBalance(getBalance() - amount);
        if (getBalance() <= minBalance){
            setBalance(getBalance() - serviceCharge);
            cout << "Your balance is less than $50, 5$ deducted from your account " << endl;
        }
        print();
    }
};

class Savings : public Checking {
public:
    Savings() : Checking() {
    }
    Savings(int a, double b) : Checking(a, b) { //constructor initializer list.
    }
    
    void deposit(double amount) override {
        double newBal = getBalance() + amount;
        double rate = newBal * getIntRate();
        setBalance(newBal + rate);
    }
};


int main() {
    BankAccount bank1(1, 5400.50);
    bank1.print();
    bank1.deposit(500);
    bank1.withdraw(450);
    bank1.print();
    
    Checking bank2(2, 400.00);
    bank2.withdraw(354);
    bank2.print();
    
    Savings bank3(2, 400.00);
    bank3.withdraw(354);
    bank3.deposit(100);
    bank3.print();
    return 0;
}
