#include <iostream>
using namespace std;
int main()
{

    // get parameters.
    int n;
    cin >> n;
    string Arr[n];
    for (int i = 0; i < n; i++)
        getline(cin, Arr[i]);

    int q;
    cin >> q;
    string Queries[q];
    for (int i = 0; i < n; i++)
        getline(cin, Queries[i]);


    for (string target : Queries)
    {
        
        // Result .
        int counter = 0;

        for (string st : Arr)
        {

            if (st.length() == target.length())
            {

                int t = 0;
                while (target[t] == st[t])
                    t++;

                if (st.length() == t)
                    counter++;
            }
        }

        cout << counter <<endl;
    }

    return 0;
}