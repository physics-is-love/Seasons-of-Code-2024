#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<long long> vll;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll t;
    cin >> t;
    while(t--){
        ll n;
        cin >> n;
        string s;
        cin >> s;

        const ll mod = 998244353;
        ll dp[2][2] = {};

        auto can = [&](char ch, int bit) {
            return ch == '?' || ch == char('0' + bit);
        };

        for (int a = 0; a < 2; a++){
            if (!can(s[0], a)) continue;
            for (int b = 0; b < 2; b++){
                if (n >= 2 && !can(s[1], b)) continue;
                dp[a][b]++;
            }
        }

        for (int i = 2; i < n; i++){
            ll ndp[2][2] = {};
            for (int a = 0; a < 2; a++){
                for (int b = 0; b < 2; b++){
                    if (dp[a][b] == 0) continue;
                    for (int c = 0; c < 2; c++){
                        if (!can(s[i], c)) continue;
                        if (a == c) continue;
                        ndp[b][c] = (ndp[b][c] + dp[a][b]) % mod;
                    }
                }
            }
            for (int a = 0; a < 2; a++){
                for (int b = 0; b < 2; b++){
                    dp[a][b] = ndp[a][b];
                }
            }
        }

        ll ans = 0;
        for (int a = 0; a < 2; a++){
            for (int b = 0; b < 2; b++){
                ans = (ans + dp[a][b]) % mod;
            }
        }

        cout << ans << '\n';
    }
}