#include<iostream>
using namespace std;
int main()
{
	
	int choice ;
	int score ;
	int amount ;
	const double semesterFee =390;
	cout<< "menu option :"<<endl;
	cout << "1. View grade :"<<endl;
	cout<< "2. pay tuition:"<<endl;
	cout<< "3. exit :"<<endl;
	
	cout<< "P select your option ( 1-3) :"; cin>> choice ;
	switch(choice){
		case 1:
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
            cout<< "Fialed";
        }
		break ;
	    case 2:
	    	cout<< "enter amount to pay "; cin>> amount ;
	    	cout<< "============================"<<endl;
	    	if(amount <0){
	    		cout<<"invalid amount ";
			}
			else {
				if(amount >= semesterFee){
					
					double remaining = amount - semesterFee;
					cout << "You have successfully paid for "<<endl;
					if(remaining !=0){
					cout<< "Your change $:"<<remaining <<endl;
					}
					cout<< "Thank you "<<endl;
				}
				else {
					cout<< "Insufficient Amount " ;
				}
			}
			break ;
			case 3:
			{
				cout<< "Good bye ";
				
			}
			break;
			default: {
				cout<< "IN";
				
				break;
			}
		
		
		
		
		
	}
	
	
	
	
	return 0;
}
