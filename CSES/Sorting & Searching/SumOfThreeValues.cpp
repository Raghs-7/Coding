#include<bits/stdc++.h>
using namespace std;
#define ll long long

bool find(vector<pair<ll, int>> &arr, int start, ll target){
    
    int low = start;
    int high = arr.size()-1;

    while (low < high){
        ll temp = arr[low].first + arr[high].first;

        if (temp == target){
            cout << arr[low].second << " " << arr[high].second << " ";
            return true;
        }
        if (temp < target) low++;
        else high--;
    }
    return false;
}

int main(){

    int n;
    cin >> n;

    ll x;
    cin >> x;

    vector<pair<ll, int>> arr(n);
    for (int i=0; i<n; i++){
        cin >> arr[i].first;
        arr[i].second = i+1;
    }

    sort(arr.begin(), arr.end());
    bool ans = false;
    for (int i=0; i<n; i++){
        bool res = find(arr, i+1, x-arr[i].first);
        if (res){
            ans = true;
            cout << arr[i].second << endl;
            break;
        } 
    }
    if (!ans) cout << "IMPOSSIBLE" << endl;

}