#include<iostream>
using namespace std;
int main(){
int choice ;
    int score ;
    double amount ;
    const double  semesterFee=390;
            
    cout<< "1.view grade :"<<endl;
    cout<< "2.pay Tuition:"<<endl;
    cout<< "3.Exit       :"<<endl;

    cout<< "please select your option: ";
    cin>>  choice ;
    switch (choice){
    case 1:{
        cout<<" enter your score :"; cin>> score; 
        if(score>=90){
            cout<< "grade A";
        }else if(score >=80){
            cout<< "Grade B";
        }else if( score >=70){
            cout<< "Grade C";
        }else if(score >=60){
            cout<< "Grade D";
        } else if(score >=50){
            cout<< "Grade E";
        }
        else{
            cout<< "Failed";
        }
   }
        
    
    break;
    case 2:{
        cout<< " enter amount to pay ="; cin>>amount;
        cout<< "======================"<<endl;
        if(amount < 0){
            cout<< "invalid Amount ";
        }else {
            if(amount >= semesterFee){
                double remaining = amount - semesterFee;
                cout<< "you have successfully paid for semester "<<endl;
            if(remaining  !=0){
                cout<< "Your change : $"<< remaining <<endl;
            }
            cout<< "Thank you";
        }
        else{
            cout<< "In";
        }
        
    }
    break;
    case 3:{
        cout<< " Good bye";
        
    }
    break;
    default:
        cout<< "IN";
    
}
   
}






























































    
