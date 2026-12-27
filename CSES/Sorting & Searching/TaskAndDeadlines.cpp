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


}