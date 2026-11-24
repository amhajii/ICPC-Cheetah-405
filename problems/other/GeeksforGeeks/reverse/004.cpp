#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int> v = {1 , 3 , 6 , 2 , 9};
    int n = v.size() ;
    int d = 2;

    // Left rotate the vector by d place
    reverse(v.begin() , v.begin() + d);
    reverse(v.begin() + d , v.end());
    reverse(v.begin() , v.end());

    for(auto i : v)
        cout << i << " " ;
    return 0;
}