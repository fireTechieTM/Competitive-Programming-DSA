#include <iostream>
#include <vector>
#include <utility>
#include <queue>
using ll = long long;
using namespace std;

const ll INF = 4e18;

struct Edge {
    int a, b;
    ll w;
};

vector<ll> dijkstra(vector<Edge>& edges, int start) {
    int n = start;

    for (auto e : edges) {
        n = max(n, max(e.a, e.b));
    }

    // Build adjacency list
    vector<vector<pair<int, ll>>> adj(n + 1);

    for (auto e : edges) {
        adj[e.a].push_back({e.b, e.w});

        // For undirected graphs, uncomment:
        // adj[e.b].push_back({e.a, e.w});
    }

    vector<ll> distance(n + 1, INF);
    vector<bool> processed(n + 1, false);

    // Min-heap: {distance, node}
    priority_queue<
        pair<ll, int>,
        vector<pair<ll, int>>,
        greater<pair<ll, int>>
    > pq;

    distance[start] = 0;
    pq.push({0, start});

    while (!pq.empty()) {
        int a = pq.top().second;
        pq.pop();

        if (processed[a]) continue;
        processed[a] = true;

        for (auto [b, w] : adj[a]) {
            if (distance[a] + w < distance[b]) {
                distance[b] = distance[a] + w;
                pq.push({distance[b], b});
            }
        }
    }

    return distance;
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

    for (int i = 1; i < distance.size(); i++) {
        cout << "Node " << i << ": ";

        if (distance[i] == INF)
            cout << "INF\n";
        else
            cout << distance[i] << "\n";
    }

    return 0;
}