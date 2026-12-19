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

    string s;

    cin >> s;

    int x = 0, y = 0;

    for(int i = 0; i < s.size(); i++){

        if(s[i] == 'E') x += 1;
        else if(s[i] == 'W') x -= 1;
        else if(s[i] == 'N') y += 1;
        else y -= 1;

    }

    cout << x << " " << y << endl;

}


signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("robot.inp","r",stdin);
    freopen("robot.out","w",stdout);

    //siev();
    //siev2();

    int tc = 1;

    cin >> tc;

    for(int i = 1; i <= tc; i++) solve();

}

//-----------------------------------------------
//This code built by Emaisailo or can be call Führer
//If you copy this, you're gay
