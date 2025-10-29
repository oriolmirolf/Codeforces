#include <iostream>

using namespace std;

void can_make_beautiful(string str) {
    int n = str.length();
    for (int i = 1; i < n-1; ++i) {
        char c1 = str[i-1]; 
        char c2 = str[i]; 
        char c3 = str[i+1]; 

        if (c1 == '.' || c2 == '.' || c3 == '.') continue;
        if (c1 != c2 && c1 != c3 && c2 != c3) {
            cout << "Yes" << endl;
            return;
        }
    }
    cout << "No" << endl;
}

int main() {
    string str;
    cin >> str;
    can_make_beautiful(str);
    return 0;
}