#include <iostream>
#include <algorithm>

using namespace std;

void can_make_equal(int length, string str1, string str2) {
    bool one_diff = false;
    // check only one pairwise difference
    for (int i = 0; i < length; ++i) {
        if (str1[i] != str2[i]) {
            if (one_diff) {cout << "No" << endl; return;}
            else one_diff = true;
        }
    }

    // do they have the same letters?
    cout << "Yes" << endl;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int length;
        string str1, str2;
        cin >> length >> str1 >> str2;
        can_make_equal(length, str1, str2);
    }
    return 0;
}