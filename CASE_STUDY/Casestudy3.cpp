#include <iostream>
using namespace std;

int main() {
    unsigned int Student=0;
    float score;
    float TotalScore=0;
    float total;
    char choose='y';
    float average;
   
   while (choose=='y'||choose=='Y'){
   
    do
    {
       cout<<"Enter Exam Score : " ;
       cin>>score;
    } while (score>100);
    Student++;
    TotalScore=TotalScore+score;
    cout<<"Enter exam score again(Y/T) : ";
    cin>>choose;
}
average=TotalScore/Student;
cout<<"======= STUDENT SUMMARY ======="<<endl;
cout<<" Student ammount : "<<Student<<endl;
cout<<" Total Score     :"<<TotalScore<<endl;
cout<<" score average   :"<<average;
    return 0;
}