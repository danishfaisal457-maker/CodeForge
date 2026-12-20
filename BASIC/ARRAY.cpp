#include <iostream>
using namespace std;
int main() {
    string nama[5]={"John","Dani","Jack","Abam","cohl"};
    string last_name [5]={"Carpenter","lugger","jagger","mir","smith"};
    int Age [5]={19,23,27,17,10};

        cout<<"====================================="<<endl;
    for (int i = 0; i < 6; i++)
    {
        cout<<"Name : "<<nama[i]<<last_name[i]<<endl;
        cout<<"Age  : "<<Age[i]<<" years"<<endl;
        cout<<"====================================="<<endl;
    }
    
    return 0;
}
//this is arra