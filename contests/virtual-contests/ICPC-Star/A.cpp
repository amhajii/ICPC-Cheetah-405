#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>

using namespace std;
int main()
{
  
//===get 

    int n;
    cin>>n ;

    int m;
    cin>>m ;

    int Arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>> Arr[i];
    }
    

    sort(&Arr[0] , &Arr[n]);



    // for(auto elem : Arr){
    //     cout<<elem<<" ";
    // }


    //==============================================================
    

    int Result = 0;
    for (int i = 0; i < m; i++)
    {
        Result += Arr[i];
    }

    cout<< -1 * Result;




    return 0;
}