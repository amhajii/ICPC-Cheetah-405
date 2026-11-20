#include <iostream>
#include <list>
using namespace std;

int main()
{

    list<int> lst = {1, 2, 3, 4, 5};

    // Adding
    lst.push_back(6);  // Add to the end
    lst.push_front(0); // Add to the front

    // Removing
    lst.pop_back();  // Remove from the end
    lst.pop_front(); // Remove from the front

    // Accessing
    cout << "First element: " << lst.front() << endl;
    cout << "Last element: " << lst.back() << endl;

    // Clearing 
    lst.clear(); // Uncomment to clear the list

    // size
    cout << "List cleared. Size: " << lst.size() << endl;

    // Iterating through list
    cout << "List elements: ";
    for (int x : lst)
        cout << x << " ";
    cout << endl;

    lst.
    return 0;
}