#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int h = 1;
        while (h * 2 <= n) {
            h <<= 1;
        }

        vector<int> pref;

        for (int i = 0; i < h; i++) {
            pref.push_back(i);
            pref.push_back(i);
        }

        for (int i = 2 * h - 1; i >= h; i--) {
            pref.push_back(i);
            pref.push_back(i);
        }

        int k = pref.size() - 1;
        cout << k << endl;

        for (int i = 1; i <= k; i++) {
            cout << (pref[i] ^ pref[i - 1]) << " ";
        }

        cout << endl;
    }

    return 0;
}