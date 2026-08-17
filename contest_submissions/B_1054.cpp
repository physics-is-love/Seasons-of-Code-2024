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
    vector<vll> elem;
    for (ll i = 0; i < t; i++){
        ll n;
        cin>>n;
        n_val.push_back(n);
        vll t_elem;
        for (ll j = 0; j < n; j++){
            ll a; 
            cin>>a;
            t_elem.push_back(a);
        }
        elem.push_back(t_elem);
    }
    for (ll i = 0; i < t; i++){
        sort(elem[i].begin(), elem[i].end());
        ll maxm = 0;
        for (ll j = 0; j < n_val[i]; j+=2){
            ll diff = elem[i][j+1] - elem[i][j];
            if (diff > maxm) maxm = diff;
        }
        cout <<maxm<<"\n";
    }
}