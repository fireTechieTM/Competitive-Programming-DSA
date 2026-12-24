#include <iostream>
#include <vector>
using ll = long long;
using namespace std;

//Time Complexity: O(n^2)
//Space Complexity: O(n)
vector<ll> longest_increasing_subsequence(vector<ll>& a) {
   vector<ll> l(a.size(), 1);
   for(int i = 0; i < a.size(); i++) {
       for(int j = 0; j < i; j++) {
           if(a[j] < a[i]) l[i] = max(l[i], l[j] + 1);
       }
   }
   return l;
}

int main() {
    int n = 8;
    vector<ll> a = {10, 9, 2, 5, 3, 7, 101, 18};
    vector<ll> lis_of_a = longest_increasing_subsequence(a);

    cout << "The length of the longest increasing subsequence that" <<
            " ends at or before each position in a" << endl;
    for(int i = 0; i < lis_of_a.size(); i++) {
        cout << lis_of_a[i] << ' ';
    }

    return 0;
}