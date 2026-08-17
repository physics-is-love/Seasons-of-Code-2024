#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<long long> vll;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin>>t;
    vll n_val;
    for (ll i = 0; i < t; i++){
        int n;
        cin>>n;
        n_val.push_back(n);
    }
    for (ll i = 0; i < t; i++){
        ll n = n_val[i];
        ll ans = 0;
        for (ll j = 0; j < n; j++){
            ans ++;
            cout<<ans<<" ";
        }
        cout<<endl;
    }
}