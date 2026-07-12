#include<iostream>
using namespace std;
int main(){

int arr[]={5724,111,350};

int range[10];
int k=0;

for(int i=0; i<=2;i++){
int max1=0;
int min2 =9;
int x = arr[i];
while(x>0){
    int y=x%10;
    max1= max(max1,y);
    min2= min(min2,y);
    x=x/10;
}
    range[k]= max1-min2;
    k++;
}

int maxRange=0;
for(int i=0;i<3;i++){
    if(maxRange<range[i]){
        maxRange = range[i];
    } 
}

int sum = 0;
for(int i=0;i<3;i++){

    if(range[i] == maxRange){
        sum += arr[i];
    }
}
cout<<sum;
}