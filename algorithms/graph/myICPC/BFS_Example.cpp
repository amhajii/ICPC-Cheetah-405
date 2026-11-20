#include <iostream>
#include <vector>
#include <queue>

using namespace std;
 
void BFS(int start = 0 , const vector<vector<int>>& Graph){


    vector<bool> isVisited(5 , false);
    queue<int> Q;

    Q.push(start);
    isVisited[start] = true;

    while (!Q.empty())
    {
        int target = Q.front();
        Q.pop();
        cout<< target << " ";

        for(int neighbor : Graph[target] ){
            
            if(isVisited[neighbor] == false){
                isVisited[neighbor] = true;
                
                Q.push(neighbor);
            }
        }

    }
    


}



int main() {
    
    vector<vector<int>> Graph={
        {1,2,3}, // 0
        {2,3}, // 1
        {3}, // 2
        {1}, // 3
        {3}, // 4
    };

    BFS(0 , Graph);


    return 0;
}