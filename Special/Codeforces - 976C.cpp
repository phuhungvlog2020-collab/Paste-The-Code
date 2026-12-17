#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define fi first
#define se second
#define all(x) x.begin(),x.end()
#define pb push_back
const int N = 3e5 + 5, mod = 1e9 + 7, INF = 2e18 + 5, base = 311, base2 = 367, mod2 = 1e9 + 9;
struct Node{
    int l, r, pos;
} a[N];
bool op(const Node &a, const Node &b){
    if(a.r != b.r) return a.r < b.r;
    return a.l > b.l;
}
void solve() {  
    int n, k;
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> a[i].l >> a[i].r;
        a[i].pos = i;
    }
    // for(int i = 1; i <= n; i++){+
    //     cout << a[i].fi.se << " " << a[i].fi.fi << " " << a[i].se << endl;
    // }
    // cout << endl;
    sort(a + 1, a + n + 1, op);
    // // fi.second la batdau, fi.first la ketthuc, se la thu tu
    // for(int i = 1; i <= n; i++){
    //     cout << a[i].fi.se << " " << a[i].fi.fi << " " << a[i].se << endl;
    // }
    int mxl = -INF, ans = -1;
    for(int i = 1; i <= n; i++){
        if(a[i].l <= mxl){
            cout << ans << " " << a[i].pos << endl;
            return;
        }
        mxl = a[i].l;
        ans = a[i].pos;
    }
    cout << -1 << " " << -1 << endl;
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
