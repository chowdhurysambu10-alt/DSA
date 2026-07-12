#include<iostream>


using namespace std;


int main(){

int arr[2][2]={{1,2},{3,4}};

    int row=2;
    int colum=2;

    int t=7;
int x=INT_MIN;

    for(int i=0;i<row;i++){
        int y=0;
        for(int j=0;j<colum;j++){

            y= y+arr[i][j];
        }
        x= max(x,y);
    }

cout<<x;

} 