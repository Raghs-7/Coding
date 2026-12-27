#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        vector<ll> arr(n);
        priority_queue<pair<ll, int>> pq; // val, ind 

        for (int i=0; i<n; i++){
            cin >> arr[i];
            pq.push({abs(arr[i]), i});
        }

        int odd = n/2;
        int even = n/2;
        if (n%2==1) even++;

        ll total = 0;
        while (!pq.empty()){
            auto [val, ind] = pq.top(); pq.pop();
            val = arr[ind];
            
            if (val<0){
                if (ind%2==0){
                    if (odd>0){
                        odd--;
                        total += -val;
                    } else {
                        even--;
                        total += val;
                    }
                } else {
                    if (even>0){
                        even--;
                        total += -val;
                    } else {
                        odd--;
                        total += val;
                    }
                }
            } else {
                if (ind%2==0){ 
                    if (even>0){
                        even--;
                        total += val;
                    } else {
                        odd--;
                        total += -val;
                    }
                } else {
                    if (odd>0){
                        odd--;
                        total += val;
                    } else {
                        even--;
                        total += -val;
                    }
                }
            }
        }

        cout << total << endl;
    }
    return 0;
}
