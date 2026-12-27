#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){

    int n;
    cin >> n;

    vector<ll> arr(n);

    for (int i=0; i<n; i++){
        cin >> arr[i];
    }

    int start = 0;
    set<ll> st;
    int end = 0;

    int ans = 0;
    while(end<n){
        ll curr = arr[end];
        if (st.find(curr)==st.end()){
            st.insert(curr);
        } else {
            while (arr[start]!=curr){
                st.erase(arr[start]);
                start++;
            }
            start++;
        }
        ans = max(ans, (int)st.size());
        end++;
    }
    ans = max(ans, (int)st.size());

    cout << ans << endl;

}