#include<bits/stdc++.h>
using namespace std;
#define ll long long

int solve(int num, int sz){
    int mul = num/2;
    if (num==1) return 1 + solve(sz-1, sz-1);
    if (num%2==0) return (mul-1);
    else return mul + solve(1, sz-mul);
}

int main(){
    
    int n;
    cin >> n;

    vector<int> res(n);

    for (int i=1; i<=n; i++){
        int idx = solve(i, n);
        // cout << i << " " << idx << '\n';
        res[idx] = i;
    }

    for (auto it : res){
        cout << it << " ";
    } cout << "\n";


}