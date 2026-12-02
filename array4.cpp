#include<iostream>
using namespace std;
int main(){
	double long array[5][5]= {{1,2,3,4,5},
	
	                        {1,2,3,4,5},
	                        {1,2,3,4,5},
	                        {1,2,3,4,5},
	                        {1,2,3,4,5},
	
	};	
	
	for(int i=0; i<5 ; i++){
		
		for(int o=0 ; o<5; o++){
			
			cout<<array[i][o]<<", ";
		}
		cout<<"\b\b "<<endl;
	}
	
	
	
	
	
	
	
	
	
	return 0;
}
