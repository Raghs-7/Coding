#include<bits/stdc++.h>
using namespace std;
#define ll long long


int main(){

    int n;
    cin >> n;

    vector<pair<ll, ll>> arr(n);

    for (int i=0; i<n; i++){
        cin >> arr[i].first;
        cin >> arr[i].second;
    }

    sort(arr.begin(), arr.end());

    priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, greater<pair<ll, ll>>> minHeap;
    vector<ll> res;
    ll maxi = 0;
    for (auto [s, e] : arr){
        if (minHeap.size()!=0){
            auto [curr, room] = minHeap.top();
            
            if ( curr < s ) minHeap.pop();
            else room = minHeap.size()+1;

            minHeap.push({e, room});
            maxi = max(maxi, room);
            res.push_back(room);
        } else {
            res.push_back(1LL);
            maxi = max(maxi, 1LL);
            minHeap.push({e, 1LL});
        }
    }
    cout << maxi << endl;
    for (auto it : res){
        cout << it << " ";
    } cout << endl;

}