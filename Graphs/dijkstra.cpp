#include <iostream>
#include <vector>
#include <queue>
#include <utility>
using namespace std;


vector<vector<int>> dijkstra(vector<vector<int>>& g, int start) {
    vector<int> processed(g.size(), false);
    vector<int> distance(g.size(), 1e9);
    distance[start] = 0;

    priority_queue<pair<int, int>> edges;
    edges.push({0, start});

    while(!edges.empty()) {
        int a = edges.top().second; edges.pop();
        if(processed[a]) continue;
        processed[a] = true;
        for(auto edge : edges) {
            int b = edge.first, 
        }
    }
}


int main() {


    return 0;
}