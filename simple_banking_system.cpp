#include <iostream>
using namespace std;
int main()
{
    int choice;
    float balance = 1000,amount;

    do
    {
        cout<<"    BANK MENU     "<<endl;
        cout<<"1.Deposit"<<endl;
        cout<<"2.Withdraw"<<endl;
        cout<<"3.Check Balance"<<endl;
        cout<<"4.Exit"<<endl;

        cout<<"Enter your choice: ";
        cin>>choice;
        
        switch(choice)
        {
            case 1:
            cout<<"Enter Your Deposit: ";
            cin>>amount;
            balance = balance + amount;
            cout<<"AMOUNT DEPOSITED SUCCESSFULLY!"<<endl;;
            break;
            
            case 2:
            cout<<"Enter withdraw amount: ";
            cin>>amount;
            if(amount<=balance)
            {
                balance = balance - amount;
                cout<<"AMOUNT WITHDRAW SUCCESSFULLY!"<<endl;
            }
            else
            {
                cout<<"INSUFFICIENT BALANCE!";
            }
            break;
            case 3:
            cout<<"Current Balance = ₹"<<balance<<endl;
            break;
            case 4:
            cout<<"THANK YOU FOR USING OUR BANKING SYSTEM!"<<endl;
            break;
            default:
            cout<<"Invalid Code";
        }
    }
    while(choice!=4);
    return 0;
}
            
            



        
        

    

    
