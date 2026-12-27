#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){

    int n;
    cin >> n;

    vector<ll> arr(n);

    ll sum = 0;
    ll maxi = 0;
    for (int i=0; i<n; i++){
        ll last;
        cin >> last;
        sum += last;
        maxi = max(maxi, last);
    }

    cout << max(sum, 2*maxi) << endl;

}