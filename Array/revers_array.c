#include<stdio.h>
int main(){
    int arr[10]={1,2,3,4,5,6};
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
    for(int i=1;i<6 +1;i++){
        printf("%d",arr[i]);
    }
    return 0;
}