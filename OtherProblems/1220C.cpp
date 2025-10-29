#include <iostream>

using namespace std;


void find_winners(string str) {
    
    cout << "Mike" << endl; // First winner is always Mike and |s|>=1

    char smallest_seen = str[0];
    for (int i = 1; i < str.length(); ++i) {
        if (str[i] > smallest_seen) cout << "Ann" << endl;
        else cout << "Mike" << endl;
        if (str[i] < smallest_seen) smallest_seen = str[i];
    }


}

int main() {
    string str;
    cin >> str;

    find_winners(str);

    return 0;
}