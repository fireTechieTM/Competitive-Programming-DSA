#include <iostream>
#include <queue>
#include <vector>
using namespace std;

//Time Complexity: O(V + E)
//Space Complexity: O(V + E)

void bfs(vector<vector<int>>& g, vector<bool>& v, int a) {
   queue<int> q;
   q.push(a);
   v[a] = true;
  
   while(!q.empty()) {
       int c = q.front();
       q.pop();

       //example node process
       cout << c << ' ';
      
       for(int u : g[c]) {
           if(v[u] == false) {
              v[u] = true;
              q.push(u);
           }
       }
   }
}


int main() {
    int n = 8;
    vector<vector<int>> graph(n + 1);
    graph[1] = {2, 4};
    graph[2] = {};
    graph[3] = {1, 2};
    graph[4] = {6, 7};
    graph[5] = {3, 4};
    graph[6] = {};
    graph[7] = {};
    graph[8] = {7};

    vector<bool> visited(n + 1, false);
    bfs(graph, visited, 1);

    return 0;
}