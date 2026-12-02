#include<iostream>
using namespace std;
int main(){
	//getline use for words for space ; getline(cin,....);  
	string name,gender , age, phone_number,address;// getline(cin,..);
	int id;

	cout<< "enter ID:";cin>>id;
	cin.ignore();// with getline();
	cout<<"enter name        :";getline(cin,name); 
	cout<<"Enetr gender      :"; getline(cin,gender);
	cout<<"Enter age         :";getline(cin,age);
	cout<<"Enter Phone number:";getline(cin,phone_number);
	cout<<"Enter Eddress     :"; getline(cin,address);
//	cout<<"name:"<<name<<endl;
    cout<< "========= Output=========="<<endl;
	cout<<"Id          ="<<id<<endl;
	cout<<"name        :"<<name<<endl;
	cout<<"gender      :"<<gender<<endl;
	cout<<"age         :"<<age<<endl;
	cout<<"Phone number:"<<phone_number<<endl;
	cout<<"adress      :"<<address;
     
// 	cout<<"Id="<<id;
	
 return 0;
};
