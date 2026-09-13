#include<iostream>
#include<vector>


using namespace std;

void sum(int vec[],int i,int j,int ter){

    while (i<j)
    {
       int  suv=vec[i]+vec[j];
        if(suv>ter){
            j--;
        }else if (suv<ter)
        {
            i++;
        }else{
            cout<< i <<" "<< j;
            return;
        }
    }
}

int main(){


    vector<int>vec={2,7,11,15};

    // int arr[]={2,7,11,15};

    int ter=22;

    int i=0;
    int j=3;
    
sum(vec,i,j,ter);


}