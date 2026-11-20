#include <iostream>
#include <queue>
using namespace std;
int main()
{

    priority_queue<int> pq;
    pq.push(45);
    pq.push(24);
    pq.push(14);
    pq.push(98);
    pq.push(56);

    while (!pq.empty())
    {
        cout << pq.top() << endl;
        pq.pop();
    }

    return 0;
}