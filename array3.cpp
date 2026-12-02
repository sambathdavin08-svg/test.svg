#include<iostream>
using namespace std;
int main(){
int array[5]={10,30,80,40,50};
int i, j , swap;
for(i=0 ; i<5; i++){
	
	cout<<"array["<<i<<"]:"<<array[i]<<endl;
}
for( i=0 ; i<5 ;i++){
	
	for(j=0 ; j<5 ; j++){
		
		if(array[i]<array[j]){
			
		  swap=array[i];
		  array[i]=array[j];
		  array[j]=swap;
		}
		
	}
}
for(i=0 ; i<5; i++){
	
	cout<<array[i]<<",";
}

	return 0; 

}


