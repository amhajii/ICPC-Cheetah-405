#include<bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int findFrequency(vector<int> arr, int x) {
        
        int counter = 0;
        for(auto it = arr.begin() ; it != arr.end() ; ++it)
        
        {
            if(*it == x){
                counter += 1 ;
            }
        }
        
        return counter;
        
    }
};