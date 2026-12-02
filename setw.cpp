#include<iostream>
#include<iomanip>// for setw(()
using namespace std;
int main(){
	cout<<"=========================================================================="<<endl;
	cout<<"                                     product list                   "<<endl;
	cout<<"=========================================================================="<<endl;
	 cout<<setw(5)<<"order ID"<<setw(5)<<"ID "<<setw(5)<<"    Food      " <<setw(8)<<"Category  "<<setw(9)<<" size  "<<setw(8)<<"    price " <<setw(8)<<" QTY   "<<setw(8)<<"size  "<<endl;
	 cout<<setw(5)<<"order01 "<<setw(4)<<" 1 "<<setw(9)<<"Fried rice    " <<setw(8)<<" Main food"<<setw(9)<<" large "<<setw(9)<<"    $4.40 " <<setw(8)<<"  2    "<<setw(9)<<"T01   "<<endl;
	 cout<<setw(5)<<"order02 "<<setw(4)<<" 2 "<<setw(9)<<"Beef noodle   " <<setw(8)<<" Noodle   "<<setw(9)<<" Medium"<<setw(9)<<"    $2.25 " <<setw(8)<<"  1    "<<setw(9)<<"T01   "<<endl;
	 cout<<setw(5)<<"order03 "<<setw(4)<<" 3 "<<setw(9)<<"Chichen shoup " <<setw(8)<<" Soup     "<<setw(9)<<" large "<<setw(9)<<"    $2.25 " <<setw(8)<<"  3    "<<setw(9)<<"T01   "<<endl;
	 cout<<setw(5)<<"order04 "<<setw(4)<<" 4 "<<setw(9)<<"Fried chichen " <<setw(8)<<" chicken  " <<setw(9)<<"Medium"<<setw(9)<<"    $2.25 " <<setw(8)<<"  2    "<<setw(9)<<"T01   "<<endl;
	cout<<"=========================================================================="<<endl;
	return 0;
}
