#include<iostream>
using namespace std;
int main(){
	float a,b,c,d;
	cout<< "enter a:";cin>>a;
	cout<< "enter b:";cin>>b;
	cout<< "enter c:";cin>>c;
	cout<< "enter d:";cin>>d;
	cout<< "============="<<endl;
	float sum,avg, count ;
	sum=a+b+c+d;
	cout<< "sum="<<sum<<endl;
	cout<<"-------------"<<endl;
	avg=sum/4;
	cout<< "avg="<<avg<<endl;
	count = 0;
	if(a>avg)
	count++;
	if(b>avg)
	count ++;
	if(c>avg)
	count++;
    if(d>avg)
    count++;\
    cout<<"count="<<count;
	
	
	return 0;
}
