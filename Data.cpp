#include<iostream>
using namespace std;
int main(){
// id name gender age

 	int product_id;
 	string product_name;
 	float quantity;
 	long price;
 	float Total;
 	
 	cout<<"====== input Value======"<<endl;
 	cout<<"Input porduct_ ID:";cin>>product_id;
 	cout<<"Input product_name:"; cin>>product_name;
 	cout<<"Iput quantity :"; cin>>quantity;
    cout<<"input price:";cin>>price;
	cout<< "====== output value======"<<endl;
 	cout<< "product_Id="<<product_id<<endl;
    cout<< "quantity_price="<<product_name<<endl;
	cout<< "quantity="<<quantity<<endl; 
    cout<<"price$="<<price<<endl;
	Total = price*quantity;
	cout<< "Total="	<<Total;
	return 0;
}
