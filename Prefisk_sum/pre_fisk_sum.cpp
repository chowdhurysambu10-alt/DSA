// #include<iostream>
// #include<vector>

// using namespace std;

// int main(){



    
// vector<int>arr={1,2,3,4,5};


// int n = arr.size();

// vector<int>brr(n,0);

// brr[n-1] = arr[n-1];


// for(int i = n-2 ; i >=0 ; i --){
//     brr[i] = arr[i]+brr[i+1];
// }

// for(int i = 0 ; i <n ; i ++){
//     cout<<brr[i]<< ' ';
// }

//     return 0;
// }








#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> arr = {1,2,3,4,5};
    int n = arr.size();

    vector<int> prefix(n);

    prefix[0] = arr[0];

    for (int i = 1; i < n; i++) {
        prefix[i] = prefix[i - 1] + arr[i];
    }

    for (int i = 0; i < n; i++) {
        cout << prefix[i] << " ";
    }

    return 0;
}