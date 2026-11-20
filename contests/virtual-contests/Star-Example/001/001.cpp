#include <iostream>
#include <vector>
using namespace std;
int main()
{

    vector<int> Vec = {4, 5, 6, 3};

    Vec.push_back(8);
    Vec.pop_back();
    Vec.size();

    Vec.clear();  // Delete All .
    Vec.empty(); // return 0 or 1 .
    Vec.~vector(); //destructor
    
//================================================================================

    vector<int> otherVec = {1, 2, 3}; // define otherVec
    Vec.swap(otherVec); // swap with another vector

//================================================================================
    
    Vec.front(); // value
    Vec.end(); //our lastest elem  +  1 !
    Vec.insert(Vec.begin() + 2, 25);
        
    Vec.begin(); // pointer
    
//================================================================================

    Vec.erase(Vec.begin() + 1, Vec.begin() + 3); //حذف یه بازه 

//================================================================================

    int indexToRemove = 2;
    // پیدا کردن iterator مربوط به اندیس
    vector<int>::iterator it = Vec.begin() + indexToRemove;
    // حذف عنصر
    Vec.erase(it);

//================================================================================

    for(int elem : Vec){
        cout<<elem<<endl;
    }

//================================================================================







    
    return 0;
}