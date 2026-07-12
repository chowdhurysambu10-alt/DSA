#include<iostream>

using namespace std;


int main(){

string str="A man, a plan, a canal: Panama";

int n= str.length();

int a=0;
int b=n-1;

while(a<b){


    while(a<b && !isalpha(str[a])){
        a++;
    }

    while(a<b && !isalpha(str[b])){
        b--;
    }
    if(  (str[a])==tolower (str[b])){


        cout<<"True";
        break;
    }else{
       cout<<"false"; 
       break;
    }
    a++;
    b--;
}

}