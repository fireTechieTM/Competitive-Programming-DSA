#include <iostream>
#include <vector>
#include <queue>
using ll = long long;
using namespace std;

const ll INF = 4e18;
struct Edge { ll a, b, w; };

vector<vector<int>> dijkstra(vector<Edge>& g, int start) {
    vector<int> distance(g.size() + 1, INF);
    distance[start] = 0;
    vector<int> processed(g.size() + 1, false);

    priority_queue<pair<ll, int>> edges; //distance, node

    edges.push({0, start});

    while(!edges.empty()) {
        int a = edges.top().second; edges.pop();

        if(processed[a]) continue;
        processed[a] = true;
        for(auto edge : g) {
            int b = edge.w, w = 
        }
    }
}


int main() {
    vector<Edge> g = {
        {1, 2, 4},
        {1, 4, 1},
        {3, 1, 1},
        {3, 2, 2},
        {4, 6, 24},
        {4, 7, 7},
        {5, 3, 3},
        {5, 4, 0},
        {8, 7, 5}
    };

    vector<ll> distance = dijkstra(g, 5);




    return 0;
}