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

const int N = 1e7 + 5;

int a[N];

//int prime[N];

/*void siev(){


    prime[2] = true;
    prime[3] = true;
    prime[4] = true;
    prime[5] = true;

    for(int i = 2; i <= 5; i++){

        for(int j = i * i; j <= 1e7; j += i){

            prime[j] = true;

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

    //siev();

    int n;

    cin >> n;

    int cnt = 0;

    for(int i = 1; i <= n; i ++) cin >> a[i];

    for(int i = 1; i <= n; i++){

        if(a[i] % 2 == 0 || a[i] % 5 == 0) cnt++;

    }

    cout << cnt;

}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("GANMM.INP","r",stdin);
    freopen("GANMM.OUT","w",stdout);

    solve();

}

//-----------------------------------------------
//This code built by Emaisailo or can be call Führer
//If you copy this, you're gay
