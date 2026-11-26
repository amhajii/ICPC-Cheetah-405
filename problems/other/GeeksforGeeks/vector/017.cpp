#include<bits/stdc++.h>
using namespace std;
class Solution {
  public:
    vector<pair<int, int>> sortBySecond(vector<pair<int, int>> arr) {
        
        // auto comp = [](pair<int , int>a , pair<int , int>b){
        //     return make_pair(a.second , a.first)> make_pair(b.second , a.first);
        // };
        
        // sort(arr.begin() , arr.end() , comp);
        // reverse(arr.begin() , arr.end());  ----> False line
        
        // return arr;
        
        
        sort(arr.begin() , arr.end() , [](pair<int , int> a , pair<int , int> b){
            if(a.second != b.second)
            {
                return a.second > b.second;
            }
            return a.first > b.first;
        });
        
        return arr;
        
    }
};