#include <iostream>
#include <vector>
#include <cmath>
using ll = long long;
using namespace std;

const ll INF = 4e18;
struct Edge { ll a, b, w; };

//Time Complexity: O(VE)
//Space Complexity: O(V)
vector<ll> bellman_ford(int start, vector<Edge>& edges, int n) {
    vector<ll> distance(n + 1, INF);
    distance[start] = 0;

    for(int i = 1; i < n; i++) {
        bool updated = false;
        for(const auto& edge : edges) {
            int a = edge.a, b = edge.b, w = edge.w;
            if(distance[a] < INF && distance[a] + w < distance[b]) {
                distance[b] = distance[a] + w;
                updated = true;
            }
        }
        if(!updated) break;
    }
    return distance;
}


int main() {
    int n = 8;
    vector<Edge> g = {
        {1, 2, 4},
        {1, 4, 1},
        {3, 1, -1},
        {3, 2, 2},
        {4, 6, 24},
        {4, 7, -7},
        {5, 3, 3},
        {5, 4, 0},
        {8, 7, 5}
    };

    vector<ll> distance = bellman_ford(5, g, n);
    for(int i = 1; i <= n; i++) {
        cout << "The minimum distance from vertex " << 5 << " to vertex " << i << " is " << distance[i] << endl;
    }

    return 0;
}
