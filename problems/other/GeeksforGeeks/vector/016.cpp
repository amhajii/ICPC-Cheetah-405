#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<pair<int , char>> v = {{5 , 'a'} , {1 , 'c'} , {2 , 'b'}};

    // Comparator that compares two pairs'
    // Second member
    auto comp = [](pair<int , int> a , pair<int , int> b){
        return a.second < b.second;
    };

    // Sort the vector of pairs
    sort(v.begin() , v.end() , comp);

    for(auto i : v)
        cout << i.first << ": " << i.second << endl;

    return 0;
}