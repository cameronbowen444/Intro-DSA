#include<iostream>
using namespace std;

class CheckingAccount {
public:
    CheckingAccount(){
        dollars = 25;
        cents = 0;
    }
    CheckingAccount(int d, int c){
        dollars = d;
        cents = c;
    }
    void display();
    void deposit(int d, int c);
    void withdrawl(int d, int c);
    
    int getDollars(){
        return dollars;
    }
    int getCents(){
        return cents;
    }
    void setDollars(int d){
        dollars = d;
    }
    void setCents(int c){
        cents = c;
    }
    friend class SavingsAccount;
private:
   int dollars;
   int cents;
};

class SavingsAccount : public CheckingAccount{
private:
    double rate;
public:
    void rateAdj(double r);
    SavingsAccount(){}
    SavingsAccount(int d, int c, double r){
        dollars = d;
        cents = c;
        rate = r;
    }
    void deposit(int d, int c, double r);
};


int main(){
    int dol = 0;
    int cent = 0;
    cout << "Welcome to your online banking system." << endl;
    CheckingAccount cameron(2000, 50);
    cameron.deposit(dol, cent);
    cameron.display();
    cameron.withdrawl(dol, cent);
    cameron.display();
    
    int r = 0.05;
    SavingsAccount cam(5000, 20, 0.05);
    cam.deposit(dol, cent, r);
    cam.display();
    cam.withdrawl(dol, cent);
    cam.display();
    
    
    return 0;
}

void CheckingAccount::display(){
    cout << "Your Balance: " << dollars << "." << cents << endl;
}

void CheckingAccount::deposit(int d, int c){
    cout << "First Depost dollars then cents..." << endl;
    cout << "Please enter your dollars now: ";
    cin >> d;
    cout << endl;
    cout << "Please enter your cents now: ";
    cin >> c;
    dollars = d;
    cents = c;
}

void CheckingAccount::withdrawl(int d, int c){
    cout << "First Withdrawl dollars then cents..." << endl;
    cout << "Please enter your dollar amount now: ";
    cin >> d;
    cout << endl;
    cout << "Please enter your cents now: " << endl;
    cin >> c;
    dollars -= d;
    cents -= c;
}


void SavingsAccount::rateAdj(double r){
    dollars *= r;
}

void SavingsAccount::deposit(int d, int c, double r) {
    CheckingAccount::deposit(<#d#>, <#c#>);
    rateAdj(r);
}
