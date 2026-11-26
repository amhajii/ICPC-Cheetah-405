/*Given an array arr[],
 find all indices i such that arr[i] is strictly greater than every element that appears before it in the array.
 Return the indices in increasing order.
*/

#include<bits/stdc++.h>
using namespace std;

class Solution {
  public:
    vector<int> maxAmongLeft(vector<int>& arr) {
        
        vector<int> save_indices;
        int first = arr[0];
        save_indices.push_back(0);
        
        // for(int i = 0 ; i < arr.size() ;i++)
        // {
            
        //     if(i == 0) {
        //         save_indices.push_back(i);
        //         continue;
        //     }
            
        //     if(arr[i] > arr[i - 1])
        //     {
        //         int other = i;
        //         save_indices.push_back(other);
        //     }
            
        // }
        
        // return save_indices;
        
        for(int i = 1 ; i < arr.size(); i++)
        {
            if(arr[i] > first)
            {
                first = arr[i];
                save_indices.push_back(i);
            }
        }
        return save_indices;
        
    }
};