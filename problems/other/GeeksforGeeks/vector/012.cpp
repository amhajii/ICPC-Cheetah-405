#include<bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int arraySum(vector<int>& arr) {
        int summation = 0 ;
        
        for(int i : arr){
            summation += i;
        }
        
        return summation;
    }
};