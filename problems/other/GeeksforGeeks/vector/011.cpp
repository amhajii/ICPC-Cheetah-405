#include<bits/stdc++.h>
using namespace std;

class Solution {
  public:
    void add(vector<int>& a, int x) {
        
        a.push_back(x);
        
    }

    int remove(vector<int>& a) {
        
        if(a.empty()){
            return -1 ;
        }
        
    int output = 0;
    
    // output = a.pop_back();
    // NOTE: pop_back() is a void function that cannot return anything.
    output = a.back();
    a.pop_back();
    return output;
    
    }

        
    int get(vector<int>& a, int index) {
        if(a.empty())
            return -1;
        
        int output = 0;
        output = a.at(index);
        return output;
    }
        

    void reverse(vector<int>& a) {
        
        // reverse(a.begin() , a.end());
        std::reverse(a.begin() , a.end());
        
    }

    void sort(vector<int>& a) {
        
        // sort(a.begin() , a.end());
        std::sort(a.begin() , a.end());
    }

    int size(vector<int>& a) {
        int size = 0;
        size = a.size() ;
        return size;
    }
};