#include<bits/stdc++.h>
using namespace std;

int main()
{
    int arr[] = {1 , 2 , 3 , 4 , 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    // Reverse the array arr
    reverse(arr , arr + n);
    for(int i : arr) cout << i << " ";
    return 0;
}