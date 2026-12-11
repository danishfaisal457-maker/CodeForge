#include <iostream>
#include <string>
using namespace std;
const string main_id="0987989";
const int AdminFees=10;
int main() {
    int Ballance=40000;
    int page=0;
    int choose=0;
    string id;
    int ammount=0;
    
    while (choose!=4)
    {   
        if (page==0)
        {
        cout<<"==== LION BANK ====="<<endl;
        cout<<"1.Check Ballance "<<endl;
        cout<<"2.Withdraw"<<endl;
        cout<<"3.Deposit"<<endl;
        cout<<"4.Exit"<<endl;

        cout<<"Enter your option >";
        cin>>choose;

        }
        if (choose==1)
        { page=1; }
        else if (choose==2)
        { page=2; }
        else if (choose==3)
        { page=3; }
        if (page==1)
        {
        cout<<"==== Check Ballance ====="<<endl;
        cout<<"Account id : "<<main_id<<endl;
        cout<<"your ballance : $"<<Ballance<<endl;
        cout<<"Back to main menu(enter=0) :";
        cin>>page;
        
        }
        
        
        if (page==2)
        {
        cout<<"==== WITHDRAW MENU ====="<<endl;
        cout<<"1.Enter account id :  ";
        cin>>id;
        cout<<"2.Enter transfer ammout : $";
        cin>>ammount;

        // Data Update

        if (ammount + AdminFees <= Ballance)
{
    Ballance = Ballance - ammount - AdminFees;
    cout << "Transfer successful" << endl;
    cout<<"Back to main menu(enter=0) :";
        cin>>page;
}
else
{
    cout << "Insufficient balance" << endl;
    cout<<"Back to main menu(enter=0) :";
        cin>>page;
}
        
        }

        if (page==3)
        {
        cout<<"==== DEPOSIT MENU ====="<<endl;
        cout<<"1.Enter the nominal : $";
        cin>>ammount;
        // data update
        Ballance=Ballance+ammount;
        cout<<"Deposit succesfull"<<endl;
        cout<<"Your account ballance : $"<<Ballance<<endl;
        
        cout<<"Transfer succesfull"<<endl;
        cout<<"Back to main menu(enter=0) :";
        cin>>page;
        
        }
        
    }
    cout<<"Thank you";
    return 0;
}