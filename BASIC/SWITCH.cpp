#include <iostream>
using namespace std;

int main() {
    int a=1;

    switch (a)
    {
    case 1://like [if(a==1)]
        cout<<"This is when the value a is 1";
        break;
    case 2:
        cout<<"This is when the value a is 2";
    default://like else
       cout<<"This is when the value a is not 1 and 2";
        break;
    }

    //try to change value of a
    return 0;
}