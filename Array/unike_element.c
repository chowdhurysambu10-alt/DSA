#include<stdio.h>
int main(){
    int arr[10]={1,2,3,1,2,3,4};

    for(int i=0;i<=6;i++){
        
        for(int j=0;j<=6;j++){
            if(arr[i]==arr[j]){
                printf("%d ",arr[j]);

            }
        }
    }
    
    return 0;
}