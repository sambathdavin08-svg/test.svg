#include<iostream>
using namespace std;
int main(){
	
	short array[2][3][3]=  { {
		                  {1,2,3  },
		                  {1,2,3  },
		                  {1,2,3  }},{
						  
						  {1,2,3  },
						  {1,2,3  },
						  {1,2,3  }
						  },
					};
	for(int k=0; k<2; k++){
		
		
		for(int j=0 ; j<3; j++){
			
			
			for(int i=0 ; i<3; i++){
				
				cout<<array[k][j][i]<<"\b\b , ";
				//	cout<<"---------------"<<endl;
			}
	          cout<<endl;	//	cout<<"---------------"<<endl; 
		}
			cout<<""<<endl;
	}
	
	return 0;
}
