#include<iostream>
using namespace std;
int main(){
int choice ;
int score ;
double amount ;
const double semesterFee = 390;
cout<< "menu option "<<endl;

cout<< "1. view Grade "<<endl;
cout<< "2. pay tuition "<<endl;
cout<< "3. exit "<<endl;
cout<< "please your option (1-3):";
cin>>choice;
switch (choice)
{
case 1:
cout<< "enter your score :"; cin>> score ;
if ( score >=90)
{
    cout<< "Grade A";
    
}else if(score >=80){
    cout<< "Grade B";
}else if(score >=70){
    cout<< "Grade C";
}else if(score>=60){
    cout<< "grade D";
}else if(score>=50){
    cout<< "Grade E";
}else{
    cout<< "Grade F";
}
break;
case 2:
cout<< "Enter your money to pay: "; cin>> amount ;
cout<< "================================"<<endl;
if(amount<0){
    cout<< "Invalid Amount ";            
}
else {
    if(amount>=semesterFee){

        double remaining = amount-semesterFee;
        cout<< "you have successfully paid for semester"<<endl;
        if(remaining!=0){
            cout<< "your change : $"<<remaining<<endl;
        }
        cout<<"thank you ";
    }
    else{
        cout<< "insuficient amount ";

    }
}
break;
case 3:{
    cout<< "Good bye ";
}
break;
default:
cout<< "invalid option";
}

    return 0; 
}