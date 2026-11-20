#include <iostream>
#include <vector>
#include <cmath>
#include <climits>
using namespace std;
int main()
{

    system("clear");
    int N;
    cin >> N;
    vector<int> Arr;
    vector<int> Outputs;

    int Max= INT_MIN;
    for (int i = 0; i < N; i++)
    {
        int key;
        cin >> key;
        switch (key)
        {
            // push
            case 1:
                int newElem;
                cin >> newElem;
                Max = max(newElem , Max);
                Arr.push_back(newElem);
                break;

            // pop
            case 2:
                Arr.pop_back();
                break;

            // print
            case 3:
                Outputs.push_back(Max);
                break;

        }
    }

    for (auto i : Outputs)
    {
        cout << i << endl;
    }

    return 0;
}