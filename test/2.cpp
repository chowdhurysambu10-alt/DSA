#include<iostream>

using namespace std;

int main(){


int n= 19;

// int n = x%10;


// cout<<n;
        int sum = 0;

        while(n!=0){
            int x = n%10;
            n = n/10;
            sum = sum + (x*x);
        }
        cout<<sum;




    return 0;
}