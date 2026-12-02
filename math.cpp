#include<iostream>
#include<math.h>
using namespace std;
int main(){
	
int i, j,size;
cout<< "please Enter number:"; cin>>size;
for(i=1;i<10;i++){
	
	for(j=1; j<size ; ++j){
		cout<< j << "x"<< i <<"="<<j*i<<"\t";
	}
	cout<<endl;
}
	return 0;
}
