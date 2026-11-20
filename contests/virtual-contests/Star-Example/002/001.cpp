#include <iostream>
#include <stack>
#include <queue>
#include <deque>
#include <set>


using namespace std;

int main(){

    stack<int> St;

    St.push(10);
    St.push(20);
    St.push(30);

    St.pop();
    St.pop();

    int top = St.top();
    int lenght = St.size();
    bool isEmpty = St.empty();


//===================================================================================================

    queue<int> Q;

    Q.push(10);
    Q.push(20);
    Q.push(30);

    Q.pop();
    Q.pop();

    int a =  Q.front(); // => first , Oldest , اول صف
    int b =  Q.back();

    Q.front() = 12;
    Q.back() = 15;


//===================================================================================================

    deque<int> DEQ = {2 , 3}; // => Double Ended Queue .

    DEQ.push_front(1);
    DEQ.push_back(3);

    DEQ.pop_front();
    DEQ.pop_back();
    
    int a =  DEQ.front(); // => first , Oldest , اول صف
    int b =  DEQ.back();

    DEQ.clear();

    int temp = DEQ[2];


//===================================================================================================

    set<int> fff;
    // Sorting Automathic.
    // unique values.
    
    fff.insert(15);
    fff.insert(47);

    fff.erase(15);

    fff.clear();


    return 0;
}