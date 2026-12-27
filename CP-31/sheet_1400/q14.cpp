#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    
    int n, m;
    cin >> n >> m;

    map<int, vector<int>> mppx;
    map<int, vector<int>> mppy;

    for (int i=1; i<=n; i++){
        for (int j=1; j<=m; j++){
            int c;
            cin >> c;

            mppx[c].push_back(i);
            mppy[c].push_back(j);
        }
    }

    ll res = 0;
    for (auto [c, vec] : mppx){
        sort(vec.begin(), vec.end(), greater<int>());

        ll k = vec.size();
        for (ll i=0; i<k; i++){
            res += (vec[i])*(k-i-1-i);
        }
    }
    for (auto [c, vec] : mppy){
        sort(vec.begin(), vec.end(), greater<int>());

        ll k = vec.size();
        for (ll i=0; i<k; i++){
            res += (vec[i])*(k-i-1-i);
        }
    }

    cout << res << endl;


}