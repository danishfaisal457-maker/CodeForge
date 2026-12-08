#include <iostream>
using namespace std;

int main() {
    //variabel
    int Age;
    string Name;

    //INPUT
    cout<<"Enter your name : ";
    getline(cin,Name);
    cout<<"Enter your age : ";
    cin>>Age;

    //If and else 
    if (Age>=17)
    {
        cout<<"Hello "<<Name<<" You can get driver license ";
    }
    else{
                cout<<"Hello "<<Name<<" Your age still under 17, you cannot get driver license";
    }
    
    return 0;
}