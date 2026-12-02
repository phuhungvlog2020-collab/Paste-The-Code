#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define fi first
#define se second
#define all(x) x.begin(),x.end()
#define pb push_back
const int N = 800 + 5, mod = 1e9 + 7, INF = 2e18 + 5, base = 311, base2 = 367, mod2 = 1e9 + 9;
const int os = 5e4;
int n, k;
int a[N][N];
int pref[N][N];
int check(int x){
    for(int i = 1; i <= n; i++){
        pref[i][0] = 0;
        pref[0][i] = 0;
    }
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            pref[i][j] = (bool)(a[i][j] > x) + pref[i - 1][j] + pref[i][j - 1] - pref[i - 1][j - 1];
        }
    }
    int lim = k * k / 2;
    for(int i = k; i <= n; i++){
        for(int j = k; j <= n; j++){
            int x1 = i - k + 1, y1 = j - k + 1, x2 = i, y2 = j;
            int sum = pref[x2][y2] - pref[x1 - 1][y2] - pref[x2][y1 - 1] + pref[x1 - 1][y1 - 1];
            if(sum <= lim) return true;
        }
    }
    return false;
}
void solve() {  
    cin >> n >> k;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            cin >> a[i][j];
        }
    }
    int l = 0, r = 1e9, res = 0;
    while(l <= r){
        int mid = l + r >> 1;
        if(check(mid)){
            r = mid - 1;
            res = mid;
        }
        else{
            l = mid + 1;
        }
    }
    cout << res << endl;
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
