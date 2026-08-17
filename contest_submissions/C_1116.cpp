#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<long long> vll;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);    
    int t;
    cin >> t;
    while(t--){
        ll n, k;
        cin >> n >> k;
        string s;
        cin >> s;

        ll len = 2 * n;
        string next = s;
        for (ll i = 0; i < len; i++){
            ll j = (i + 1) % len;
            if (s[i] == '1' && s[j] == '0'){
                next[i] = '0';
                next[j] = '1';
            }
        }

        ll red = 0, blue = 0;
        for (ll i = 0; i < len; i++){
            if (next[i] == '1'){
                if (i % 2 == 0) blue++;
                else red++;
            }
        }

        cout << red << ' ' << blue << '\n';
        }
}

