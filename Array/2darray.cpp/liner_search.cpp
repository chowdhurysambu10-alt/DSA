#include<iostream>


using namespace std;


int main(){


    int arr[2][2]={{1,2},{3,4}};

    int row=2;
    int colum=2;

    int t=7;
int x=0;

    for(int i=0;i<row;i++){
        for(int j=0;j<colum;j++){
            if(arr[i][j]==t){
                x=1;
            }
        }
    }

if(x==0){
    cout<<"False";
}else{
    cout<<"True";
}

}