#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'
#define fi first
#define se second
#define pb push_back
#define mll map<int, int>
#define msl map<string, int>
#define all(x) x.begin(),x.end()

const int N = 1e6+ 5;

/*int prime[N + 5];

void siev(){

    for(int i = 1; i <= N; i++){
        for(int j = i; j <= N; j += i){

            prime[j] += i;

        }

    }

}*/

/*int power(int x, int n){

    int ans = 1;

    for(int i = 1; i <= n; i++){

        ans *= x;

    }

    return ans;

}*/

void solve(){

    int x;

    cin >> x;

    if(x % 2 != 0){

        cout << -1 << endl;
        return;

    }

    x = x / 2;

    int ans1 = x / 2;
    int ans2 = x - x / 2;

    cout << ans1 << " " << ans2 << endl;

}


signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    //freopen("SDB.INP","r",stdin);
    //freopen("SDB.OUT","w",stdout);

    //siev();
    //siev2();

    int tc = 1;

    //cin >> tc;

    for(int i = 1; i <= tc; i++) solve();

}

//-----------------------------------------------
//This code built by Emaisailo or can be call Führer
//If you copy this, you're gay
