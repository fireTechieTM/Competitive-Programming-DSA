#include <iostream>
#include <vector>
using namespace std;

//Time Complexity: O(nlogn)
//Space Complexity: O(nlogn)
vector<vector<int>> successor_graph_binary_jump(vector<int>& f) {
   vector<vector<int>> jump(31, vector<int>(f.size() + 1, 0));
   jump[0] = f;

   //2^30 is the highest jump
   for(int i = 1; i <= 30; i++) {
       for(int j = 1; j <= f.size() - 1; j++) {
           jump[i][j] = jump[i - 1][jump[i - 1][j]];
       }
   }


   return jump;
}

//Time Complexity: O(logk)
//Space Complexity: O(1)
int find_successor(vector<vector<int>>& jump, int x, int k) {
   for(int i = 0; i <= 30; i++) { //pushed 0 to 30 bits towards MSB
       if((1 << i) & k) {
           x = jump[i][x];
       }
   }
   return x;
}

//Time Complexity: O(n)
//Space Complexity: O(1)
int find_cycle(vector<int>& f, int start) {
    int a = f[start], b = f[f[start]];
    while(a != b) {
        a = f[a];
        b = f[f[b]];
    }
    if(a == 0) return -1;
    
    a = start;
    while(a != b) {
        a = f[a];
        b = f[b];
    }
    return a;
}

//0 is the null value for non cycling successor graph components
int main() {
    int n = 8;
    vector<int> f = {0, 2, 3, 4, 5, 6, 7, 8, 4};

    vector<vector<int>> jump_table = successor_graph_binary_jump(f);
    cout << "Successor Graph Binary Jump Table" << endl;
    for(int i = 0; i < 31; i++) {
        for(int j = 1; j <= n; j++) {
            cout << jump_table[i][j] << ' ';
        }
        cout << '\n';
    }

    cout << "5 forward from node 2 is node " << find_successor(jump_table, 2, 5) << endl;
    cout << "12 forward from node 5 is node " << find_successor(jump_table, 5, 12) << endl;
    cout << "981,023,683 forward from node 3 is node " << find_successor(jump_table, 3, 981'023'683) << endl;

    cout << "The start of the cycle in this graph is at vertex " << find_cycle(f, 1);

    return 0;
}