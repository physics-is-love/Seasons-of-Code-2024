#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<long long> vll;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll t;
    cin>>t;
    vll n_val;
    vll k_val;
    vector<vll> elem;
    for (ll i = 0; i < t; i++){
        ll n;
        cin>>n;
        n_val.push_back(n);
        ll k;
        cin>>k;
        k_val.push_back(k);
        vll t_elem;
        for (ll j = 0; j < n; j++){
            ll a; 
            cin>>a;
            t_elem.push_back(a);
        }
        elem.push_back(t_elem);
    }
    for (ll i = 0; i < t; i++){
        vll leq((k_val[i]+1), 0);
        for (ll j = 0; j < n_val[i]; j++){
            if (elem[i][j]<=k_val[i]) leq[elem[i][j]]++;
        }
        ll mis = 0;
        for (ll j = 0; j < k_val[i]; j++){
            if (leq[j] == 0) mis++;
        }
        ll cop = leq[k_val[i]];
        cout<<max(mis, cop)<<"\n";
    }
}