#include <iostream>
#include <cmath>
#include <vector>

using namespace std; 
int main()
{

    int a, b, c;
    cin >> a >> b >> c;
    vector<int> A(a);
    vector<int> B(b);
    vector<int> C(c);

    int S_a = 0;
    int S_b = 0;
    int S_c = 0;

    for (int i = 0; i < a; i++)
    {
        cin >> A[i];
        S_a += A[i];
    }
    for (int i = 0; i < b; i++)
    {
        cin >> B[i];
        S_b += B[i];
    }
    for (int i = 0; i < c; i++)
    {
        cin >> C[i];
        S_c += C[i];
    }

    while (!(S_a == S_b && S_a == S_c))
    {

        int Bigest = max(S_a, max(S_b, S_c));

        if (Bigest == S_a)
        {
            S_a -= A[0];
            A.erase(A.begin());
        }
        else if (Bigest == S_b)
        {
            S_b -= B[0];
            B.erase(B.begin());
        }
        else if (Bigest == S_c)
        {
            S_c -= C[0];
            C.erase(C.begin());
        }
    }

    cout << S_a;

    return 0;
}