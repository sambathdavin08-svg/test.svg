#include<iostream>
using namespace std;
float mysum(float a, float b){
	
	
	return a+b;
} float product(float a, float b){
	
	float sum= a*b;
	return sum;
}
int main(){
float x=mysum(200.90,400.80);
	cout<<x<<endl;
float i ,j;
cout<< "enter i:"; cin>> i;
cout<< "enter j:"; cin>> j;
x=mysum(i,j);
cout<< x<<endl;
x=product(i,j);
cout<< x; 
	return 0;
}



