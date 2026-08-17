#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<long long> vll;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin>>t;
    while(t--){
        ll n, q;
        cin>>n>>q;
        vll a(n), b(n);
        for (ll i=0;i<n;i++){
            cin>>a[i];
        }
        for (ll i=0;i<n;i++){
            cin>>b[i];
        }
        vector<pair<ll, ll>> query(q);
        for (ll i=0;i<q;i++){
            cin>>query[i].first>>query[i].second;
        }
        ll maxm = a[n-1];
        for (ll i=(n-1); i>=0; i--){
            a[i] = max(a[i], b[i]);
            if (a[i] > maxm) maxm = a[i];
            a[i] = max(a[i], maxm);
        }
        vll prefix_a(n);
        prefix_a[0] = a[0];
        for (ll i=1;i<n;i++){
            prefix_a[i] = prefix_a[i-1] + a[i];
        }
        for (ll i=0;i<q;i++){
            ll l = query[i].first-1;
            ll r = query[i].second-1;
            ll sum = prefix_a[r] - prefix_a[l] + a[l];
            cout<<sum<<" ";
        }
        cout<<endl;
    }
}