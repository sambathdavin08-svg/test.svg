#include<iostream>
using namespace std;
int main(
){ 
 int a,b,c,d;
cout<< "please Enter a :";cin>>a;
cout<< "please Enter b :";cin>>b;
cout<< "please Enter c :";cin>>c;
cout<< "please Enter d :";cin>>d;
cout<< "================="<<endl;
if(a>b&&a>c&&a>d){
	cout<< "A is MAXIMUM="<<a;
}else if(b>a&&b>c&&b>d){
	
	cout<< "B is MAXIMUM ="<<b;
}else if(c>a&&c>b&&c>d){
	cout<< "C is MAXIMUM ="<<c;
}else if(d>a&&d>b&d>c){
	cout<< "D is MAXIMUM ="<<d;
}else {
	cout<< "No max=!!";
}

	
	
	
	return 0;
}
