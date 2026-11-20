#include <bits/stdc++.h>
#include <iostream>
using namespace std;

void print(int Arr[], int size = 6)
{

    for (int i = 0; i < size; i++)
    {
        cout << Arr[i] << " ";
    }
    cout << endl;
}

int main()
{

    system("clear");
    int Arr[6] = {1, 4, 6, 2, 3, 7};

    print(Arr);

    cout << *min_element(Arr, Arr + 6) << endl;

    reverse(Arr, Arr + 6);
    print(Arr);

    sort(Arr , Arr+6);
    print(Arr);

    rotate(Arr, Arr+2  , Arr+6);
    print(Arr);

    replace(Arr , Arr + 6 , 0, -1);   //? It replace all 0's instead put -1 ;

    replace_if(Arr, Arr + 6, [](int x) { return x % 2 == 0; } , -1);   //? It replace all even numbers with -1 ;

    int x = 4;
    cout << [](int x) -> bool { return x % 2 == 0; }(x) << endl;



    return 0;
}
