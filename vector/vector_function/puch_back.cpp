#include<iostream>
#include<vector>

using namespace std;

int main(){
    vector<int>vec;
    vec.push_back(29);
    vec.push_back(39);
    vec.push_back(49);
    vec.push_back(59);

    for(int i:vec){
        cout<<i<<endl;
    }

                                // cout<<vec.size()<<"\n";

    vector<char>cher;                                                   //A=65, a=97
    cher.push_back('S');
    cher.push_back('A');
    cher.push_back('M');
    cher.push_back('B');
    cher.push_back('U');
 
    for(char x : cher){
        cout<<x;
    }

    
    return 0;
}


