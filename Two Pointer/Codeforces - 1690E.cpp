#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define fi first
#define se second
#define all(x) x.begin(),x.end()
#define pb push_back
const int N = 2e5 + 5, mod = 1e9 + 7, INF = 2e18 + 5, base = 311, base2 = 367, mod2 = 1e9 + 9;
const int os = 5e4;
int n, k, ans;
int a[N];
void solve() {  
    cin >> n >> k;
    for(int i = 1; i <= n; i++) cin >> a[i];
    for(int i = 1; i <= n; i++) ans += a[i] / k;
    for(int i = 1; i <= n; i++) a[i] = a[i] % k;
    sort(a + 1, a + n + 1);
    int l = 1, r = n;
    while(l < r){
        if(a[l] + a[r] >= k){
            ans++;
            l++;
            r--;
        } else{
            l++;
        }
    }
    cout << ans << endl;
    for(int i = 1; i <= n; i++) a[i] = 0;
    ans = 0;
}
signed main() {
    if (fopen("in.inp", "r")) 
        freopen("out.out", "w", stdout), freopen("in.inp", "r", stdin);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int tc = 1; cin >> tc;
    for (int i = 1; i <= tc; i++) solve();
}
// Top Security script document of Menlonian Ground Forces, WE-30 information document
// Collected by Rasonian Infantry Forces hosted by Rasonian Republic, operation "Я собака" status: "MISSING", ?/?/2030
