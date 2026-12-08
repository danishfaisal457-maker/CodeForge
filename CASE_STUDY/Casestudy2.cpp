#include <iostream>
using namespace std;

int main() {
    //variabel
    string menu1="Fried Rice",menu2="Chicken Noodle",menu3="Beef Burger",menu4="Iced Tea",Order;
    int P1=18000,P2=15000,P3=25000,P4=5000;
    int choice=0;
    int quantity=0;
    int TotalPayment=0;

    //interface
    cout<<"==== RESTAURANT ORDERING SYSTEM ===="<<endl;
    cout<<"1. "<<menu1<<" : Rp"<<P1<<endl;
    cout<<"2. "<<menu2<<" : Rp"<<P2<<endl;
    cout<<"3. "<<menu3<<" : Rp"<<P3<<endl;
    cout<<"4. "<<menu4<<" : Rp"<<P4<<endl;
    cout<<" "<<endl;//some space
    //input
    cout<<"Enter your choice : ";
    cin>>choice;
    cout<<"Enter quantity : ";
    cin>>quantity;

    //switch
    switch (choice)
    {
    case 1:
        Order=menu1;
        TotalPayment=P1*quantity;
        break;
    case 2:
        Order=menu2;
        TotalPayment=P2*quantity;
        break;
    case 3:
        Order=menu3;
        TotalPayment=P3*quantity;
        break;
    case 4:
       Order=menu4;
       TotalPayment=P4*quantity;
       break;
    
    default:
       cout<<"Wrong input !";
        break;
    }
    //output
    cout<<"===== ORDER SUMMARY ====="<<endl;
    cout<<"Selected Item : "<<Order<<endl;
    cout<<"Quantity      : "<<quantity<<endl;
    cout<<"Total Payment : Rp"<<TotalPayment;


    return 0;
}