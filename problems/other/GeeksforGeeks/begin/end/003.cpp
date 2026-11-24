#include<bits/stdc++.h>
using namespace std;

int main()
{
    set<int> s = {9 , 11 , 15 , 56};

    //finding number of elements between
    // set::begin() and set::end()
    cout << distance(s.begin() , s.end());
    return 0;
}