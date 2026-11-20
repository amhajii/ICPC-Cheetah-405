#include <iostream>
using namespace std;

int sum(int A[][6] , int i, int j) {
    int sum = 0;
    
    sum += A[i][j];
    sum += A[i][j+1];
    sum += A[i][j+2];
    
    sum += A[i+1][j+1];

    sum += A[i+2][j];
    sum += A[i+2][j+1];
    sum += A[i+2][j+2];

    return sum;
}


int main() {

    int A[6][6];

    for (int i = 0; i < 6; i++)
    {
        for (int j = 0; j < 6; j++) {
            cin >> A[i][j];
        }
    }
    
    
    const int INF = -1000000; // Define a large value for comparison
    int Max = INF;

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            if (A[i][j] < Max)
            {
                Max = (sum(A , i, j) > Max) ? sum(A , i, j) : Max;
            }
        }
    }
    
    

    cout << Max << endl;
    
    
    


    return 0;
}