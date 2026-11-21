#include<iostream>
#include<vector>
using namespace std;

int main()
{
    vector<int> v = {10 , 20 , 30};
    cout << "Original value at index 1 :" << v[1] << endl;

    // Updateing the element at the index i
    v[1] = 50;

    cout << "Updated value at index 1 : " << v[1] << endl;
    return 0;
}