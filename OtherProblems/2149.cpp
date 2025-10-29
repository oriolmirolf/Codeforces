#include <iostream>
#include <algorithm>
#include <vector>
#include <cmath>

using namespace std;

long long find_optimal_unitcase(int length, string chain, char letter) {
    vector<int> z;
    int c = 0;

    for (int i = 0; i < length; ++i) {
        if (chain[i] == letter)
            z.push_back(abs(i - c++));
    }

    if (z.size() == 0) return 0;

    long long median = z[z.size()/2];
    long long cost = 0;
    for (int i = 0; i < z.size(); ++i) 
        cost += abs(z[i] - median);

    return cost;
}

long long find_optimal(int length, string chain) {
    if (length < 2) return 0;
    return min(
        find_optimal_unitcase(length, chain, 'a'),
        find_optimal_unitcase(length, chain, 'b') 
    );
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int length;
        string chain;
        cin >> length >> chain;
        cout << find_optimal(length, chain) << endl;
    }
    return 0;
}