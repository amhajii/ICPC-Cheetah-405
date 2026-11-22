#include<iostream>
#include<vector>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cout << "Length of vector:" << endl;
    cin >> n ;
    vector<int> v ;

    for(int i = 0 ; i < n ; i++)
    {
        int input = 0 ;
        cin >> input ;
        v.push_back(input);
    }
    
        int summation = accumulate(v.begin() , v.end() , 0);
        cout << "Sum: " << summation << endl;
        cout <<"Maximum: " << *max_element(v.begin() , v.end()) << endl;
    return 0;
}