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
int n, m, k;
int calc(int x, int len) {
    if (len == 0) return 0;
    if (x - 1 >= len) {
        return (2 * x - 1 - len) * len / 2;
    } else {
        int sum = (x - 1) * x / 2;
        int ones = len - (x - 1);
        return sum + ones;
    }
}
bool check(int x) {
    int total = x + calc(x, k - 1) + calc(x, n - k);
    return total <= m;
}
void solve() {  
    cin >> n >> m >> k;
    int l = 1, r = m, ans = 1;
    while (l <= r) {
        int mid = (l + r) >> 1;
        if (check(mid)) {
            ans = mid;
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    cout << ans << endl;
}
signed main() {
    if (fopen("in.inp", "r")) 
        freopen("out.out", "w", stdout), freopen("in.inp", "r", stdin);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int tc = 1; //cin >> tc;
    for (int i = 1; i <= tc; i++) solve();
}
// Top Security script document of Menlonian Ground Forces, WE-30 information document
// Collected by Rasonian Infantry Forces hosted by Rasonian Republic, operation "Я собака" status: "MISSING", ?/?/2030
