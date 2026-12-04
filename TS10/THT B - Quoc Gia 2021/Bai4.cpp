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
int n, m, a[N];
int sumLo = 0, sumHi = 0;
multiset<int> lo, hi;
void balance() {
    while (lo.size() > hi.size() + 1) {
        int x = *lo.rbegin();
        hi.insert(x);
        sumHi += x;
        lo.erase(prev(lo.end()));
        sumLo -= x;
    }
    while (lo.size() < hi.size()) {
        int x = *hi.begin();
        lo.insert(x);
        sumLo += x;
        hi.erase(hi.begin());
        sumHi -= x;
    }
}
void reset(){
    lo.clear();
    hi.clear();
    sumLo = 0;
    sumHi = 0;
}
void add(int x) {
    if (lo.empty() || x <= *lo.rbegin()) {
        lo.insert(x);
        sumLo += x;
    } else {
        hi.insert(x);
        sumHi += x;
    }
    balance();
}
void del(int x) {
    if (lo.find(x) != lo.end()) {
        lo.erase(lo.find(x));
        sumLo -= x;
    } else {
        hi.erase(hi.find(x));
        sumHi -= x;
    }
    balance();
}
int cost() {
    int med = *lo.rbegin();
    return med * lo.size() - sumLo + sumHi - med * hi.size();
}
bool check(int x) {
    reset();
    int res = 1;
    for (int i = 1; i <= n; i++) {
        add(a[i]);
        if (cost() > x) {
            res++;
            reset();
            add(a[i]);
        }
    }
    return (bool)(res <= m);
}
void solve() {  
    cin >> n >> m;
    for(int i = 1; i <= n; i++) cin >> a[i];
    int l = 0, r = 1e9, res = 0;
    while(l <= r){
        int mid = l + r >> 1;
        if(check(mid)){
            r= mid - 1;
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
