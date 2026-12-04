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
int m, n;
int a[N];
bool check1(int x){
    if(x == 0) return (bool)(a[1] == a[n]);
    int res = 0;
    for(int i = 1; i < n; i++){
        int diff = a[i + 1] - a[i];
        if(diff > x) res += (diff - 1) / x;
    }
    if(res > (m - n)) return false;
    return true;
}
bool check2(int x){
    int cnt = 1, mx = 1;
    for(int i = 1; i < n; i++){
        int diff = a[i + 1] - a[i];
        if(diff <= x) {
            cnt++;
            mx = max(mx, cnt);
        }
        else cnt = 1;
    }
    if(mx >= m) return true;
    else return false;
}
void solve() {  
    cin >> n >> m;
    for(int i = 1; i <= n; i++){
        cin >> a[i];
    }
    sort(a + 1, a + n + 1);
    if(m > n){
        int l = 0, r = 1e9, res = 0;
        while(l <= r){
            int mid = l + r >> 1;
            if(check1(mid)){
                r = mid - 1;
                res = mid;
            }
            else{
                l = mid + 1;
            }
        }
        cout << res << endl;
    }
    else{
        int l = 0, r = 1e9, res = 0;
        while(l <= r){
            int mid = l + r >> 1;
            if(check2(mid)){
                r = mid - 1;
                res = mid;
            }
            else{
                l = mid + 1;
            }
        }
        cout << res << endl;
    }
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
