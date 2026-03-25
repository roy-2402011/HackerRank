#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;

        for(int i = 0; i < s.size() - 1; i++) {
            if(s[i] == s[i+1]) {
                s.erase(i+1, 1);  // erase 1 character
                i--;               // check previous again
            }
        }

        cout << s.size() << "\n";
    }
    return 0;
}