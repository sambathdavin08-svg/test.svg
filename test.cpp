#include<iostream>
using namespace std;
int main(){ /**/
//int a=9, b=9;
//cout<< "a==b:"<<(a==b);
//  logical operator 
//cout<< boolalpha;
int a=10, b=5, c=8;

cout<< boolalpha;
cout<< !(!((a<b)||(b<c)))<<endl;
cout<< (!(a<b)&&(b<c))<<endl;
cout<< ((a<b)||(b<c))<<endl;
cout<< ((a<b)&&(b<c))<<endl;
cout<< ((a==8)&&(b<c))<<endl;
cout<< ((a>=8)&&(b<c))<<endl;
cout<<((a<=8)&&(b<c))<<endl;
cout<< ((a<=90)&&(b<c));
    return 0;
}     
