#include <iostream>
#include <queue>
#include <vector>
#include <utility>
#include <functional>
using ll = long long;
using namespace std;



vector<int> topological_sort(vector<vector<int>>& g, int n) {
    vector<int> sorted = {0};

    vector<int> indegree(n + 1, 0);
    for(const vector<int>& node : g) {
        for(const int dest : node) {
            indegree[dest]++;
        }
    }

    priority_queue<pair<int, int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    for(int i = 1; i <= n; i++) {
        pair<int, int> curr = {indegree[i], i};
        pq.push(curr);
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

    vector<int> sorted = topological_sort(graph, n);

    return 0;
}