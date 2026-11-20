#include <iostream>
using namespace std;
int main(){

    int *A , n;
    cout << "Enter the number of elements: ";   
    cin >> n;   
    A = new int[n]; // Dynamically allocate an array of size n


    for(int i = 0; i < n; i++) {
        A[i] = 0;
    }


    delete[] A;
    cout << "Memory allocated and deallocated successfully." << endl;


    // Note: The memory allocated for A is deallocated using delete[] to avoid memory leaks.
    // The program initializes the array elements to 0 and then deallocates the memory.
    // This is a simple demonstration of dynamic memory allocation in C++.
    // Ensure to check for memory allocation failure in a real-world scenario.
    cout << "Array initialized to 0." << endl;
    cout << "Exiting program." << endl;
    // Return 0 to indicate successful execution


    return 0;
}