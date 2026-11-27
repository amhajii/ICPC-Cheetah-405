/*Two Sum
You are given an array of integers nums and an integer target, return indices of the two numbers such that 
they add up to target.
You may assume that each input would have exactly one solution, and you may not use the same element twice.
*/

// Brute force

#include<bits/stdc++.h>
using namespace std;

class Solution{
    public:
        vector<int> bruteForce(vector<int>&arr , int target){

            for(int i = 0 ; i < arr.size() ; i++)
            {
                for(int j = i+ 1 ; j < arr.size() ; j++)
                {
                    if(arr[i] + arr[j] == target)
                    {
                        return {i , j};
                    }
                }
            }
            return {};
        }
};


// One pass hash table

class Solution{
    public:
        vector<int> bruteForce(vector<int>&arr , int target){

            unordered_map<int , int> mp;

            for(int i = 0 ; i < arr.size() ; i++)
            {
                int complement = target - arr[i];

                auto it = mp.find(complement);
                
                if(it != mp.end())
                {
                    return {mp[complement] , i};
                }

                mp[arr[i]] = i;
            }

            return {};
            
        }
};

// Two pass Hash table
class Solution{
    public:
        vector<int> bruteforce(vector<int>&arr , int target){

            unordered_map<int , int> mp;

            for(int i = 0 ; i < arr.size() ; i++)
            {
                mp[arr[i]] = i ;
            }

            for(int i = 0 ; i < arr.size() ; i++)
            {
                int complement = target - arr[i];
                
                auto it = mp.find(complement);
                if(it != mp.end() && mp[complement] != i)
                {
                    return {i , mp[complement]};
                }
            }
        }       
};