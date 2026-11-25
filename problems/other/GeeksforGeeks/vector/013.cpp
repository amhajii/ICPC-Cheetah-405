#include<bits/stdc++.h>
using namespace std;

void clearAll(vector<int> &arr) {
    
    for(int i : arr){
        if(!arr.empty()){
            // int last = arr.back();
            arr.pop_back();
        }
    }
    
}

void eraseAt(vector<int> &arr, int pos) {
    
    arr.erase(arr.begin() + pos);
    
}

void eraseInRange(vector<int> &arr, int start, int end) {
    
    arr.erase(arr.begin() + start , arr.begin() + end);
    
}