#include<algorithm>
#include<iostream>
using namespace std;

int main()
{
    int arr[] = {10 , 5 , 8 , 1 , 7 , 3};
    int n = sizeof(arr) / sizeof(arr[0]);

    // Sort elements from index 1 to 4

    for(int i = 0 ; i < n ; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}