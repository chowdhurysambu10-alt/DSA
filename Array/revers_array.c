#include<stdio.h>
int main(){
    int arr[10]={4,2,7,8,1,2,5};
    int x=0;
    int y=6;
    while (x<y)
    {
        int txx;
        txx=arr[x];
        arr[x]=arr[y];
        arr[y]=txx;
        x++;
        y--;
    }
    for(int i=0;i<6;i++){
        printf("%d",arr[i]);
    }
    return 0;
}