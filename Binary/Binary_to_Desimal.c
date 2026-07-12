#include<stdio.h>
void desimal(int n){
    int ans=0,pow=1;
    while(n>0){
        int rem=n%10;
        ans =ans + rem*pow;
        n=n/10;
        pow=pow*2;
    }
    printf("%d",ans);
}
int main(){
    int n;
    printf("Enter the number->");
    scanf("%d",&n);
    desimal(n);
    return 0; 
}
