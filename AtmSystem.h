//
// Created by Murodjon Fayziyev on 29/04/26.
//
#include <string>
#include <iostream>
using namespace std;
#ifndef DESKTOP_LAB2_3_H
#define DESKTOP_LAB2_3_H
class Accaount {
private:
    int bankcard, pinnumber;
    string accountname;
    static int totalcount;
public:
    Accaount() {
        bankcard=0;
        pinnumber=0;
        accountname="None";
        totalcount++;
    }
    Accaount(int bankcard,int  pinnumber, string accountname) {
        this->accountname=accountname;
        if (pinnumber<1000||pinnumber>9999) {
            cout<<"Please enter 4 digit Pinnumber!!!"<<endl;
            this->pinnumber=0;
        }else {
            this->pinnumber=pinnumber;
        }
        if (bankcard<0) {
            cout<<"Please enter positive integer"<<endl;
            this->bankcard=0;
        }else {
            this->bankcard=bankcard;
        }
        totalcount++;
    }
    void display() const;
    static int getAccountCount();
};
class Ballance {
private:
    double balance;
    static int balanceobjects;
public:
    Ballance() {
        balance = 0;
        balanceobjects++;
    }
    Ballance(double balance) {
        if (balance<0) {
            cout<<"Please enter positive integer"<<endl;
            this->balance=0;
        }else {
            this->balance=balance;
        }
        balanceobjects++;
    }
    void deposit(double amount) ;
    bool withdraw(double amount);
    void showbalance() const;
    static int getbalanceObjectCount();

};
class atm{
private:
    Accaount accaount;
    Ballance balance;
    static int atmcount;
public:
    atm() {
        atmcount++;
    }
    atm(int bankcard, int pin, string name, int initialbalance)
    : accaount(bankcard, pin, name),
      balance(initialbalance) {
        atmcount++;
    }
    void print() const {
        accaount.display();
        balance.showbalance();
    }
    void with(double withh) {
        balance.withdraw(withh);
    }
    void dep(double amountt) {
        balance.deposit(amountt);
    }
    static int getATMcount();


};


#endif //DESKTOP_LAB2_3_H