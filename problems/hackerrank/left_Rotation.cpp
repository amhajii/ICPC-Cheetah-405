#include <iostream>
using namespace std;
int main(){
    int d, n;
    cin >> n >> d;

    int Arr[n];
    for (int i = 0; i < n; i++)
        cin >> Arr[i];

    for (int i = d; i < n; i++)
        cout<<Arr[i]<<" ";
    
    for (int i = 0; i < d; i++)
        cout<<Arr[i]<<" ";

    return 0;
}