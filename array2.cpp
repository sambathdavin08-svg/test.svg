#include<iostream>
using namespace std;
int main(){
/*	int n;
	cout<<"enter number";cin>>n;
	long array[n];
	short i;
	for( i=0 ; i<n; i++){
		
		
		cout<<"enter Element of array[ "<<i<<"]:";
		cin>>array[i];
	}
	
	for(i =0 ;i<n; i++){
		
		
		cout<<"array["<<i<<"]:"  << array[i]<<endl;
	} */
	int i,n;
	cout<<"enter number:";cin>>n;
	char  array[n];
	for(i=0; i<n; i++){
	   cout<<"array["<<i<<"]:"; cin>>array[i];
	}
	cout<<"================="<<endl;
	for(i=0; i<n; i++){
		
		cout<<"array["<<i<<"]:"<<array[i]<<endl;;
	}
	
	return 0;
}
