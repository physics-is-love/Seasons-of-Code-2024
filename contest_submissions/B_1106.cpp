#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<long long> vll;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll t;
    cin>>t;
    for(ll i = 0; i < t; i++){
        ll n;
        cin>>n;
        ll ans = 0;
        for(ll j = 1; j <= n; j++){
            ans += (n/j)*(n/j);
        }
        cout<<ans<<"\n";
    }
}