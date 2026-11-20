#include <iostream>
#include <vector>
using namespace std;
int main()
{

    vector<int> Vec = {4, 5, 6, 3};


    vector<int>::iterator it = Vec.begin() + 2;
    Vec.erase(it);
    




    

    cout << "Updated vector: ";
    for (int num : Vec) {
        cout << num << endl;
    }
    cout << endl;

    
    return 0;
}