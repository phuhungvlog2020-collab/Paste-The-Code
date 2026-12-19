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

    prime[0] = true;
    prime[1] = true;

    for(int i = 2; i <= 1e7; i++){

        if(prime[i] == false){

            for(int j = i * i; j <= 1e7; j += i){

                prime[j] = true;

            }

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

    int k;

    cin >> k;

    cin.ignore();

    string s;

    getline(cin, s);

    //cout << s;

    for(int i = 0; i < s.size(); i++){

        char c = (s[i] - k);

        if(c < 'A') c += 26;

        if(s[i] != ' ') cout << c;
        else cout << " ";

    }

}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("GIAIMA.INP","r",stdin);
    freopen("GIAIMA.OUT","w",stdout);

    solve();

}

//-----------------------------------------------
//This code built by Emaisailo or can be call Führer
//If you copy this, you're gay
