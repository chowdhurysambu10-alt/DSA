#include<stdio.h>
void print(int arr[],int n){
    for(int i=0;i<n;i++){
        printf("%d",arr[i]);
    }
}

void output(int arr[],int n){
     for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
        
    }
}

int main(){

    int n;
    printf("Enter how meny element you want->");
    scanf("%d",&n);
    int arr[n];
    output(arr,n);
    print(arr,n);
    return 0;
}