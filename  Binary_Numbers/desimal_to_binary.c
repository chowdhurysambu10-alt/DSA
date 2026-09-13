#include<stdio.h>
void decimaltobinary(int num){
    int ans=0,pow=1;
    while (num>0){
        int rem = num % 2;
        num = num / 2 ;
        ans = ans+rem*pow;
        pow = pow*10;
    }
    printf("%d",ans);
    
}
int main(){
    int n;
    printf("Enter the number->");
    scanf("%d",&n);
    decimaltobinary(n);
    return 0; 
}