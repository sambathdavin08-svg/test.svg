#include<iostream>
using namespace std;
int main(){
	
	float a,b,c,d;
	cout<< "Enter A:";cin>>a;
	cout<< "Enter B:";cin>>b;
	cout<< "Enter C:";cin>>c;
	cout<< "Enter d:";cin>>d;
	cout<< "================="<<endl;
	
if(a>b&&a>c&&a>d){
	cout<< "A is MAXIMUM="<<a;
}else if(b>c&&b>d){
	
	cout<< "B is MAXIMUM ="<<b;
}else if(c>d){
	cout<< "C is MAXIMUM ="<<c;
}else {
	cout<< "Max is D="<<d;
}
	
	return 0;
}
