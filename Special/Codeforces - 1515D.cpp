#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define fi first
#define se second
#define all(x) x.begin(),x.end()
#define pb push_back
const int N = 3e5 + 5, mod = 1e9 + 7, INF = 2e18 + 5, base = 311, base2 = 367, mod2 = 1e9 + 9;
const int os = 5e4;
int cntl[N], cntr[N];
void solve() {  
    int n, l, r;
    cin >> n >> l >> r;
    for(int i = 1; i <= n; i++){
        int x; cin >> x;
        if(i <= l) cntl[x]++;
        else cntr[x]++;
    }
    for(int i = 1; i <= n; i++){
        int mn = min(cntl[i], cntr[i]);
        cntl[i] -= mn;
        cntr[i] -= mn;
    }
    int ans = 0, dif = (l >= r) ? (n / 2 - r) : (n / 2 - l);
    if(l >= r){
        for(int i = 1; i <= n; i++){
            int chg = min(cntl[i] / 2, dif);
            dif -= chg;
            ans += chg;
            cntl[i] -= chg * 2;
            if(dif == 0) break;
        }
    }
    else{
        for(int i = 1; i <= n; i++){
            int chg = min(cntr[i] / 2, dif);
            dif -= chg;
            ans += chg;
            cntr[i] -= chg * 2;
            // cout << "chg: " << chg << endl;
            if(dif == 0) break;
        }
    }
    // cout << "dif: " << dif << endl;
    if(dif != 0){   
        ans += dif;
    }
    int sum = 0;
    for(int i = 1; i <= n; i++){
        // cout << "cntlr" << cntl[i] << " " << cntr[i] << endl;
        sum += cntl[i];
        sum += cntr[i];
    }
    ans += sum / 2;
    cout << ans << endl;
    for(int i = 1; i <= n; i++){
        cntl[i] = 0;
        cntr[i] = 0;
    }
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
