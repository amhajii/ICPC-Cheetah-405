#include<iostream>
#include<set>
using namespace std;

int main(){
    set<int> s = {1 , 2 , 3};

    // Search for an element using find
    auto it = s.find(1);

    if(it!= s.end())
        cout << "Element found: " << *it << endl;

    // Check wether an element exists using count()
    if(s.count(2))
        cout << "2 exists in the set" << endl;
    
    return 0;
}