#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>

using namespace std;

long long compute_query(int n, string s, int query) {
    long long count_b = count(s.begin(), s.end(), 'B');
    long long count_a = n - count_b;

    if (count_b == 0) return query;
    
    // we will look for continous As and do them all directly
    vector<int> pos_b;
    for (int i = 0; i < n; i++) if (s[i] == 'B') pos_b.push_back(i);
    
    int m = pos_b.size();
    vector<int> dist_to_next_b(m);
    for (int i = 0; i < m; ++i) {
        int u = pos_b[i];
        int v = pos_b[(i+1)%m];
        dist_to_next_b[i] = (v - u - 1 + n) % n;
    }
    
    long long steps = 0;
    int cur = 0;

    // leading A's before first B;
    long long lead = min(pos_b[0], query);
    steps += lead;
    query -= lead;
    if (query == 0) return steps;

    while (query > 0) {
        // consume B
        query = floor(query/2);
        steps++;
        if (query == 0) return steps;

        // consume rest of A's
        int as_to_consume = min(dist_to_next_b[cur], query);
        query -= as_to_consume;
        steps += as_to_consume;

        cur = (cur+1)%m;
    }

    return steps;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, q;
        cin >> n >> q;
        
        string s;
        cin >> s;

        while (q--) {
            int query;
            cin >> query;
            cout << compute_query(n, s, query);
            if (t > 0 || q > 0)
                cout << endl;
        }
    }
}