#include <iostream>
#include <vector>
using ll = long long;
using namespace std;

//Time Complexity: O(n)
//Space Complexity: O(1)
ll kadanes_algorithm(vector<ll>& a) {
   ll max_sum = 0, curr_sum = 0;
   for(int i = 0; i < a.size(); i++) {
       curr_sum = max(a[i], curr_sum + a[i]);
       max_sum = max(curr_sum, max_sum);
   }
   return max_sum;
}

int main() {
    int n = 9;
    vector<ll> a = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    cout << "The greatest summed subarray in a is " << kadanes_algorithm(a);

    return 0;
}