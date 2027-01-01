#include <iostream>
#include <vector>
using ll = long long;
using namespace std;


void add(vector<int>& stree, int k, int x, int n) {
    k += n;
    stree[k] += x;
    for(k /= 2; k >= 1; k /= 2) {
        stree[k] = stree[2 * k] + stree[(2 * k) + 1];
    }
}

int sum(vector<int>& stree, int a, int b, int n) {
    a += n; b += n;
    int s = 0;
    while(a <= b) {
        if(a % 2 == 1) s += stree[a++];
        if(b % 2 == 0) s += stree[b--];
        a /= 2; b /= 2;
    }
    return s;
}


int main() {
    int n = 8;
    //zero indexed
    vector<int> stree = {0, 0, 0, 0, 0, 0, 0, 0,
                         5, 8, 6, 3, 2, 7, 2, 6};
    for(int i = 0; i < n; i += 2) add(stree, i, 0, n);

    for(int i = 1; i < 2 * n; i++) cout << stree[i] << ' '; 
    cout << '\n';

    cout << "The sum of elements from positions 3 through 7 is " << sum(stree, 3, 7, n) << ".\n";

    return 0;
}