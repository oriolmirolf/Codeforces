#include <iostream>
#include <algorithm>

using namespace std;

int find_optimal_partition(int m) {
    
    if (m <= 2) return 0; // base case
    
    long long best = 0;

    for (long long m1 = 1; m1 <= m; ++m1) {
        for (long long m2 = m1; m2 <= (m-m1) / 2; ++m2) {
            long long m3 = m - m2 - m1;
            if (m3 < m2) continue;
            // Hao eats m1; recursive on m3
            long long curr_sol = m1 + find_optimal_partition(m3);
            if (curr_sol > best) best = curr_sol;        }
    }
    return best;
}

int main(int argc, char* argv[]) {
    int n;
    cin >> n;

    while (n--) {
        long long m;
        cin >> m;
        cout << (m-1) /2 << endl;
        // cout << find_optimal_partition(m) << endl;
    }
    return 0;
}