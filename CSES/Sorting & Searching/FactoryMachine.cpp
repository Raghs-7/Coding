#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll calculate(vector<ll> &arr, ll time){
    ll cnt = 0;
    for (auto num : arr){
        cnt += time/num;
    }

    return cnt;
}

int main(){

    int n;
    cin >> n;

    ll x;
    cin >> x;

    vector<ll> arr(n);
    ll mini = 1e9;

    for (int i=0; i<n; i++){
        cin >> arr[i];
        mini = min(mini, arr[i]);
    }

    ll low = 1;
    ll high = mini*x;

    ll res = high;
    while (low < high){
        ll mid = low + (high-low)/2;
        ll prod = calculate(arr, mid);
        if (prod >= x){
            res = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    if (calculate(arr, low) >= x ) res = low;



    cout << res << endl;

}