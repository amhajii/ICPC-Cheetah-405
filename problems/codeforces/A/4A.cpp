#include<bits/stdc++.h>
using namespace std;

class Solution{
    public:
        string watermelon(int w)
        {
            string s;

            if(w % 2 != 0 || !(w > 2))
            {
                s = "NO";
                return s;
            }

            s = "YES";
            return s;
        }
};

int main()
{
    Solution s;

    int weight;
    cin >> weight;

    cout << s.watermelon(weight);

    return 0;
}