#include<bits/stdc++.h>
using namespace std;

int main(){
    set<int> s = {9 , 11 , 15 , 56};

    cout << *s.begin() << endl;
    cout << *--s.end() ;
    return 0;

}