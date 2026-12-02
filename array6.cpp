#include<iostream>
using namespace std;
int main(){
	int search ;
	int array[5]={1,2,3,4,5};
	cout<< "enter number for search ";cin>>search;
    for(int i=0;i<5;i++){
    	
    	if(array[i]==search){
    		
         cout<<"array["<<i<<"]="<<array[i]<<endl;
         return 0;
		//}else {
		//	cout<< "no value";
		//	return 0;
	//	}
		
    }
    
}
cout<< "no value";;
	return 0;
}
