//
// Created by Murodjon Fayziyev on 29/04/26.
//

#include <iostream>
#include <string>
#include "AtmSystem.h"
using namespace std;
int Accaount:: totalcount=0;
int Ballance::balanceobjects=0;
int atm::atmcount=0;

int Accaount::getAccountCount() {
    return totalcount;
}

void Accaount::display() const {
    cout<<"Account details: "<<endl;
    cout<<"  Card number    : "<<bankcard<<endl;
    cout<<"  Name           : "<<accountname<<endl;
    cout<<"  Pin            : "<<pinnumber<<endl;
}

void Ballance::deposit(double amount) {
    while(cin.fail() ||amount<=0) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout<<"Invalid input please try again!!!"<<endl;
        cout<<"Enter Deposit amount: ";
        cin>>amount;
    }
    balance=balance+amount;
}

bool Ballance::withdraw(double amount) {
    balance=balance-amount;
}

void Ballance::showbalance() const {
    cout<<"Balance: "<<endl;
    cout<<"  Current Ballance: "<<balance<<endl;
}

int Ballance::getbalanceObjectCount() {
        return balanceobjects;
}
int atm::getATMcount() {
    return atmcount;
}

int main () {
    int tnum=0;
    int unum=0, cnum=0, pinn=0, ask=0;
    double amount, w;
    string sname;
    double bbalance;
    char choice;
    cout<<"Enter number of ATM users: ";
    cin>>tnum;
    while (cin.fail()) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout<<"Invalid input please try again !!!"<<endl;
        cout<<"Enter number of ATM users: ";
        cin>>tnum;
    }
    atm* arr=new atm[tnum];
    for (int i= 0; i<tnum;i++) {
        cout<<"Info for user "<<i+1<<endl;
        cout<<"Enter card number: ";
        cin>>cnum;
        while (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout<<"Invalid input please try again !!!"<<endl;
            cout<<"Enter card number: ";
            cin>>cnum;
        }
        cout<<"Account name: ";
        cin>>sname;
        while (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout<<"Invalid input please try again !!!"<<endl;
            cout<<"Account name: ";
            cin>>sname;
        }
        cout<<"PIN (4 digits): ";
        cin>>pinn;
        while (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout<<"Invalid input please try again !!!"<<endl;
            cout<<"PIN (4 digits): ";
            cin>>pinn;
        }
        cout<<"Initial Balance: ";
        cin>>bbalance;
        while (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout<<"Invalid input please try again !!!"<<endl;
            cout<<"Initial Balance: ";
            cin>>bbalance;
        }
        arr[i]=atm(cnum, pinn, sname, bbalance);
    }
    cout<<endl;
    cout<<"Before Transactions: "<<endl;
    for (int i= 0; i<tnum;i++) {
        cout<<"User "<<i+1<<": "<<endl;
        arr[i].print();
    }
    //deposit
    cout<<"Enter user index for deposit (1.."<<tnum<<"): ";
    cin>>ask;
    while (cin.fail() ||ask<1 || ask>tnum) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout<<"Invalid please try again !!!"<<endl;
        cout<<"Enter user index for deposit (1.."<<tnum<<"): ";
        cin>>ask;
    }
    cout<<"Enter Deposit amount: ";
    cin>>amount;
    arr[ask-1].dep(amount);
    //withdraw
    cout<<"Enter user index for withdraw (1.."<<tnum<<"): ";
    cin>>ask;
    while (cin.fail() ||ask<1 || ask>tnum) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout<<"Invalid please try again !!!"<<endl;
        cout<<"Enter user index for Withraw (1.."<<tnum<<"): ";
        cin>>ask;
    }
    cout<<"Enter Withdraw amount: ";
    cin>>amount;
    arr[ask-1].with(amount);
    cout<<"After Transactions: "<<endl;
    for (int i= 0; i<tnum;i++) {
        arr[i].print();
    }
    cout<<"Static counters: "<<endl;
    cout<<"Total account objects: "<<endl;
    cout<<"Total Account objects: "<<Accaount::getAccountCount()<<endl;
    cout<<"Total balance objects: "<<Ballance::getbalanceObjectCount()<<endl;
    cout<<"Total ATM objects: "<<atm::getATMcount()<<endl;
    delete[]arr;

    return 0;
}