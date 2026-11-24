#include<bits/stdc++.h>
using namespace std;

int main(){
    set<int> s = {9 , 11 , 15 , 56};

    // Printing all elements in the set
    for(auto it = s.begin() ; it != s.end() ; ++it)
    {
        cout << *it << " ";
    }
    return 0;
}