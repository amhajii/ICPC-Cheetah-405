/*
Given an array arr[] and an integer k,
return all elements of arr that are less than k.
The elements in the returned vector should appear in the same order as in the original array.
Note: If no element is less than k, return an empty vector.
*/

#include<bits/stdc++.h>
using namespace std;

class Solution {
  public:
    vector<int> elementsLessThanK(vector<int> &arr, int k) {
        
        vector <int> less;
        
        for(int i = 0 ; i < arr.size() ; i++)
        {
            if(arr[i] < k)
            {
                less.push_back(arr[i]);
            }
            
        }
        return less;
        
    }
};