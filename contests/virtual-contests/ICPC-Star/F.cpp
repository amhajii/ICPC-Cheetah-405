#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>

using namespace std;
int main()
{
  

    int n;
    cin>>n ;

    int Arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>> Arr[i];
    }

    sort(&Arr[0] , &Arr[n]);



    // for(auto elem : Arr){
    //     cout<<elem<<" ";
    // }


    vector<int> vec;
    vector<int> vec2;

    int counter = 0;
    for (int i = 0; i < n; i++)
    {
        if (Arr[i] != i+1)
        {
            vec.push_back(Arr[i]);
            vec2.push_back(i+1);
        }
        
    }




    // sort(&vec.front() , &vec.back());
    // sort(&vec2.front() , &vec2.back());

    // bool flg = true;
    int counterr=0;
    for (int i = 0; i < vec.size(); i++)
    {
        if (vec[i] != vec2[i])
        {
            // flg = false;
            counterr++;   
        }
    }



    cout<<counterr;
    
    






    
    

    return 0;
}