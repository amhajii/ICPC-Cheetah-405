#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<pair<int , char>> v = {{5 , 'a'} , {1 , 'c'} , {2 , 'b'}};

    // Sort above vector v
    sort(v.begin() , v.end());

    for(auto i : v)
        cout << i.first << ": " << i.second << endl;
        
    return 0 ;
}