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
int l, r;
string a[N];
int ans;
// void trau(){
//     for(int i = l; i <= r; i++){
//         a[i] = to_string(i);
//     }
//     for(int i = l; i <= r; i++){
//         for(int j = i + 1; j <= r; j++){
//             if(a[i] > a[j]){
//                 cout << a[i] << " " << a[j] << endl;
//                 ans++;
//             }
//         }
//     }
//     cout << ans << endl;
//     ....
// }
void toan(){
    vector<string> ans;
    for(int i = l; i <= r; i++){
        string x = to_string(i);
        auto it = lower_bound(all(ans), x);
        if(it == ans.end()) ans.pb(x);
        else *(it) = x;
 
    }
    cout << (r - l + 1) - ans.size() << endl;
}
void solve() {  
    cin >> l >> r;
    toan();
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
