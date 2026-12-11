#include <iostream>
using namespace std;

int main() {
    int number;
    do
    {
        cout<<" Enter a positive number : ";
        cin>>number;
    } while (number<0);
    cout<<"your number : "<<number<<endl;
    return 0;
}