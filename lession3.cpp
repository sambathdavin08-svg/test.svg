#include<iostream>
using namespace std;
int main(){
int i, j , swap;
int array[5]={10,90,30,40,50};
for(i=0; i<5; i++){

cout<<"array["<<i<<"]"<<array[i]<<endl;

}
cout<<"---------------"<<endl;
for(i=0;i<5; i++ ){
    for(j=0 ; j<5 ; j++){
        if(array[i]<array[j]){

            swap=array[i];
            array[i]=array[j];
            array[j]=swap;
        }


    }



}
for(i=0; i<5; i++){


    cout<< array [i]<<", ";
}




    return 0;
}