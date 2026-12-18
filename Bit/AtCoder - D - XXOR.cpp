#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define fi first
#define se second
#define all(x) x.begin(),x.end()
#define pb push_back
const int N = 2e5 + 5, mod = 1e9 + 7, INF = 2e18 + 5, base = 311, base2 = 367, mod2 = 1e9 + 9;
int cnt0[N], cnt1[N];
int x[N];
int dp[2][N];
int bt(int idx, bool smaller){
    if(idx < 0) return 0;
    int &res = dp[smaller][idx];
    if(res != -1){
        return res;
    }
    res = 0;
    int lim = smaller ? 1 : x[idx];
    for(int i = 0; i <= lim; i++){
        int val = ((i == 0) ? cnt1[idx] : cnt0[idx]) * (1LL << idx);
        // cout << val << endl;
        res = max(res, bt(idx - 1, smaller || (i < x[idx])) + val);
    }
    return res;
}
void solve() {  
    int n, k;
    cin >> n >> k;
    memset(dp, -1, sizeof(dp));
    for(int i = 40; i >= 0; i--){
        if((k >> i) & 1){
            x[i] = 1;
        }
    }
    // for(int i = 40; i >= 0; i--) cout << x[i];
    // cout << endl;
    for(int j = 1; j <= n; j++){
        int a;
        cin >> a;
        bool yet = 0;
        for(int i = 40; i >= 0; i--){
            if((a >> i) & 1){
                cnt1[i]++;
                yet = 1;
                // cout << 1;
            } else {
                cnt0[i]++;
                // cout << 0;
            } 
        }
        // cout << endl;
    }
    // for(int i = 40; i >= 0; i--) cout << cnt1[i];
    // cout << endl;
    // for(int i = 40; i >= 0; i--) cout << cnt0[i];
    // cout << endl;
    cout << bt(40, 0) << endl;
}
signed main() {
    if (fopen("in.inp", "r")) 
        freopen("out.out", "w", stdout), freopen("in.inp", "r", stdin);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int tc = 1; //cin >> tc;
    for (int i = 1; i <= tc; i++) solve();
}
// Top Security script document of Patriots of Democracy, Cancle ICBM Script
// Collected by Platium Five hosted by UNIDB, operation "Ich bin Hund" status: "SUCCESS", 29/2/2023
