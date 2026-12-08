#include <iostream>
using namespace std;

int main() {
    //variabel
    string name,Status;
    int ExamScore;

    //Input
    cout<<"======= ENTER DATA ========="<<endl;
    cout<<"enter the student name : ";
    getline(cin , name);
    cout<<"enter the student exam score : ";
    cin>>ExamScore;
    //if else
    if (ExamScore>=75)
    {
        Status="PASSED";
    }
    else{
        Status="REMEDIAL";   
    }
    //output
    cout<<"======= EXAM RESULT ========"<<endl;
    cout<<"Student name : "<<name<<endl;
    cout<<"Exam Score   : "<<ExamScore<<endl;
    cout<<" Status      : "<<Status;
    
    return 0;
}