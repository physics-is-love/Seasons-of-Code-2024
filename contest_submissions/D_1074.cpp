#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<long long> vll;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll t;
    cin>>t;
    vector<vll> values(t);
    for (ll i = 0; i < t; i++){
        ll n,m,h;
        cin>>n>>m>>h;
        for (ll j = 0; j < n; j++){
            ll temp;
            cin>>temp;
            values[i].push_back(temp);
        }
        vll org = values[i];
        for (ll j = 0; j < m; j++){
            ll a, b;
            cin>>a>>b;
            if ((values[i][a-1] + b) <= h){
                values[i][a-1] += b;
            }
            else{
                values[i] = org;
            }
        }
    }
    for (ll i = 0; i < t; i++){
        ll n = values[i].size();
        for (ll k = 0; k < n; k++){
            cout<<values[i][k]<<" ";
        }
        cout<<endl;
    }

}