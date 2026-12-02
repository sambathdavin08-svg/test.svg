#include<iostream>
using namespace std;
int main(){

	float startTime,endTime;
	cout<< "enter start time:"; cin>> startTime;
	cout<< "enter end time  :"; cin>> endTime;
	if(startTime<16){
		if(endTime<=16){
			float amount1 = (endTime- startTime)*100;
			cout<< "Amount pay :"<<amount1;
		} else {
			float amount2= (16-startTime)*100+(endTime-16)*200;
			cout<< "amount2 pay="<< amount2;
		} 
		}
		else {
			
			float amount3= (endTime - startTime)*200;
			cout<< " amount3 pay ="<< amount3; 
	}
	
	
	return 0;
}
