#include<iostream>
#include<string>
using namespace std;

class Bank{
    private:
        string accountName;
        double bal;
    
    public:
        Bank(string n, double b){
            accountName = n;
            bal = b;
            cout<<"Account created successfully!"<<endl;
        }

        void deposit(){
            double amt;
            cout<<"Enter amount to deposit: ";
            cin>>amt;
            if(amt<=0){
                cout<<"Amount should be positive!"<<endl;
            }
            else{
                bal += amt;
                cout<<"Rs."<<amt<<" deposited."<<endl;
                cout<<"Balance is now Rs."<<bal<<endl;
            }
        }

        void withdraw(){
            double amt;
            cout<<"Enter amount to withdraw: ";
            cin>>amt;
            if(amt<=0){
                cout<<"Amount should be positive!"<<endl;
            }
            else if(amt>bal){
                cout<<"Insufficient balance!"<<endl;
                cout<<"Current balance: Rs."<<bal<<endl;
            }
            else{
                bal -= amt;
                cout<<"Rs."<<amt<<" withdrawn."<<endl;
                cout<<"Remaining balance: Rs."<<bal<<endl;
            }
        }

        void showBalance(){
            cout<<"\nName: "<<accountName<<endl;
            cout<<"Balance: Rs."<<bal<<endl;
        }
};

int main(){
    string name;
    double opening;
    
    cout<<"=== Bank Account System ==="<<endl;
    cout<<"Enter name: ";
    cin>>name;
    cout<<"Hey"<<name<<"Thank u for creating ur account with us"<<endl;
    cout<<"Enter opening balance: ";
    cin>>opening;
      Bank b(name, opening);
    
    int ch;
    while(1){
        cout<<"\n1. Deposit"<<endl;
        cout<<"2. Withdraw"<<endl;
        cout<<"3. Check balance"<<endl;
        cout<<"4. Exit"<<endl;
        cout<<"Enter choice: ";
        cin>>ch;
        
        if(ch==1){
            b.deposit();
        }
        else if(ch==2){
            b.withdraw();
        }
        else if(ch==3){
            b.showBalance();
        }
        else if(ch==4){
            cout<<"Exiting..."<<endl;
            cout<<"Thank You "<<endl;
            break;
        }
        else{
            cout<<"Wrong choice!"<<endl;
        }
    }
    
    return 0;
}