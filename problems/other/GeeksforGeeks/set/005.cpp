#include<iostream>
#include<set>
using namespace std;

int main()
{
    set <int> s = {1 , 2 , 3 , 4};

    // Delete an element by value
    s.erase(2);

    // Delete the first element using an iterator
    s.erase(s.begin());

    // Traversing the remaining elements
    for(auto x :s)
        cout << x << " ";
        
    return 0;
}