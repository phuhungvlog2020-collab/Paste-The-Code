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
int dp[2][20][200][200];
int x[N];
int t;
string n;
int bt(int idx, int smaller, int sum, int r){
    if(idx < 0){
        if(r == 0 && sum == t){
            return 1;
        }
        return 0;
    }
    int &res = dp[smaller][idx][sum][r];
    if(res != -1){
        return res;
    }
    int mx = smaller ? 9 : x[idx];
    res = 0;
    for(int i = 0; i <= mx; i++){
        if(sum + i <= t){
            res += bt(idx - 1, smaller || i < x[idx], sum + i, ((r * 10) % t + i % t) % t);
        }
    }
    return res;
}
int G(string val){
    int len = val.size();
    for(int i = 0; i < len; i++){
        x[len - i - 1] = val[i] - '0';
    }
    int ans = 0;
    for(t = 1; t <= len * 9; t++){
        memset(dp, -1, sizeof(dp));
        ans += bt(len - 1, 0, 0, 0);
    }
    return ans;
}
bool check(string val){
    int len = val.size();
    val += '&';
    bool c = 0;
    int r = 0;
    for(int i = 0; i < len; i++){
        if(val[i] - '0' == 1 && val[i + 1] - '0' == 3) c = 1;
        r = ((r * 10) + (val[i] - '0')) % 13;
    }
    if(c && !r) return 1;
    return 0;
}
void solve() {  
    cin >> n;
    cout << G(n) << endl;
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
