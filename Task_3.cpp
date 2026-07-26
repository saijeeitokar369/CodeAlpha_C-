#include <iostream>
#include <string>
using namespace std;

class Customer{
public:
    int customerId;
    string name;
    string mobile;
};

class Account{
public:
    int accountNo;
    float balance;
};

class Transaction{
public:
    string history[100];
    int count=0;

    void add(string msg){
        if(count<100) history[count++]=msg;
    }

    void show(){
        if(count==0){
            cout<<"No Transactions.\n";
            return;
        }
        cout<<"\nTransaction History\n";
        for(int i=0;i<count;i++)
            cout<<i+1<<". "<<history[i]<<endl;
    }
};

class BankingSystem{
private:
    Customer c;
    Account a;
    Transaction t;
    bool created=false;

public:
    void createCustomer(){
        cout<<"\nEnter Customer ID: ";
        cin>>c.customerId;
        cout<<"Enter Name: ";
        cin>>c.name;
        cout<<"Enter Mobile: ";
        cin>>c.mobile;
        cout<<"Enter Account Number: ";
        cin>>a.accountNo;
        cout<<"Enter Initial Balance: ";
        cin>>a.balance;
        created=true;
        t.add("Account Created");
        cout<<"\nAccount Created Successfully.\n";
    }

    void deposit(){
        if(!created){ cout<<"Create account first.\n"; return; }
        float amt;
        cout<<"Enter Amount: ";
        cin>>amt;
        a.balance+=amt;
        t.add("Deposited Rs."+to_string((int)amt));
        cout<<"Deposit Successful.\n";
    }

    void withdraw(){
        if(!created){ cout<<"Create account first.\n"; return; }
        float amt;
        cout<<"Enter Amount: ";
        cin>>amt;
        if(amt>a.balance){
            cout<<"Insufficient Balance.\n";
            return;
        }
        a.balance-=amt;
        t.add("Withdraw Rs."+to_string((int)amt));
        cout<<"Withdrawal Successful.\n";
    }

    void transfer(){
        if(!created){ cout<<"Create account first.\n"; return; }
        int acc;
        float amt;
        cout<<"Enter Receiver Account Number: ";
        cin>>acc;
        cout<<"Enter Amount: ";
        cin>>amt;
        if(amt>a.balance){
            cout<<"Insufficient Balance.\n";
            return;
        }
        a.balance-=amt;
        t.add("Transferred Rs."+to_string((int)amt)+" to A/C "+to_string(acc));
        cout<<"Transfer Successful.\n";
    }

    void balance(){
        if(!created){ cout<<"Create account first.\n"; return; }
        cout<<"Current Balance: "<<a.balance<<endl;
    }

    void details(){
        if(!created){ cout<<"Create account first.\n"; return; }
        cout<<"\nCustomer ID : "<<c.customerId;
        cout<<"\nName        : "<<c.name;
        cout<<"\nMobile      : "<<c.mobile;
        cout<<"\nAccount No. : "<<a.accountNo;
        cout<<"\nBalance     : "<<a.balance<<endl;
    }

    void history(){
        t.show();
    }
};

int main(){
    BankingSystem bank;
    int ch;
    do{
        cout<<"\n====== BANKING SYSTEM ======\n";
        cout<<"1. Create Customer\n2. Deposit\n3. Withdraw\n4. Transfer\n5. Check Balance\n6. Transaction History\n7. Display Customer Details\n8. Exit\n";
        cout<<"Enter Choice: ";
        cin>>ch;
        switch(ch){
            case 1: bank.createCustomer(); break;
            case 2: bank.deposit(); break;
            case 3: bank.withdraw(); break;
            case 4: bank.transfer(); break;
            case 5: bank.balance(); break;
            case 6: bank.history(); break;
            case 7: bank.details(); break;
            case 8: cout<<"Thank You!\n"; break;
            default: cout<<"Invalid Choice.\n";
        }
    }while(ch!=8);
    return 0;
}
