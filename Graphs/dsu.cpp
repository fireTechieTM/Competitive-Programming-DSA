#include <iostream>
#include <vector>
#include <utility>
using namespace std;

//Time Complexity: O(n)
//Space Complexity: O(n)
//expects that link and size already n + 1 long
void initialize(vector<int>& link, vector<int>& size, int n) {
    for(int i = 1; i <= n; i++) link[i] = i;
    for(int i = 1; i <= n; i++) size[i] = 1;
}

//Time Complexity: O(log(n))
//Space Complexity: O(1)
int find(vector<int>& link, int x) {
    while(x != link[x]) x = link[x];
    return x;
}

//path compression version
int find(vector<int>& link, int x) {
    if(x == link[x]) return x;
    return link[x] = find(link, link[x]);
}

//Time Complexity: O(log(n))
//Space Complexity: O(1)
bool same(vector<int>& link, int a, int b) {
    return find(link, a) == find(link, b);
}

//Time Complexity: O(log(n))
//Space Complexity: O(1)
void unite(vector<int>& link, vector<int>& size, int a, int b) {
    a = find(link, a);
    b = find(link, b);
    if(a == b) return; //handles the case of same(link, a, b)
    if(size[a] < size[b]) swap(a, b);
    size[a] += size[b];
    link[b] = a;
}


int main() {
    int n = 8;
    vector<int> link(n + 1), size(n + 1);
    initialize(link, size, n);

    unite(link, size, 3, 5); // 3 and 5 in same set
    unite(link, size, 2, 4); // 2 and 4 in same set
    unite(link, size, 6, 4); // 6 and 4 in same set
    for(int i = 1; i <= n; i++) cout << size[i] << ' ';
    cout << '\n';

    unite(link, size, 4, 3); // 4 and 3 in same set
    for(int i = 1; i <= n; i++) cout << size[i] << ' ';
    cout << '\n';

    cout << find(link, 5) << '\n';

    return 0;
}