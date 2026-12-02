#include<iostream>
using namespace std;
int main(){
	float p1,p2,p3,discount ;
	cout<<"Enter p1:";cin>>p1;
	cout<<"Enter p2:"; cin>>p2;
	cout<<"Enter p3:"; cin>>p3;
	cout<< "Enter discount ";cin>> discount;
	
	float Total ;
	Total = p1+p2+p3;
	float discountprice ;
	discountprice= Total*discount/100;
	float payment;
	payment = Total - discountprice;
	cout<<"====================="<<endl;;
	cout<< "Total =$"<<Total<<endl;
	cout<< "discountprice=$"<< 	discountprice<<endl;
	cout<< "payment=$"<< payment ;
	
	return 0; 
}

