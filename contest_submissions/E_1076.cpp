#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<char> present(n+1, 0);
        for (ll i=0;i<n;i++){
            ll a;
            cin>>a;
            present[a] = 1;
        }

        vector<ll> sortedVals;                  
        for (ll v=2; v<=n; v++) if (present[v]) sortedVals.push_back(v);

        vector<int> dp(n+1, -1);                
        queue<ll> q;

        for (ll v=1; v<=n; v++){                 
            if (present[v]){
                dp[v] = 1;
                q.push(v);
            }
        }

        while(!q.empty()){
            ll x = q.front(); q.pop();
            for (ll v : sortedVals){
                ll y = x * v;
                if (y > n) break;                
                if (dp[y] == -1){                  
                    dp[y] = dp[x] + 1;
                    q.push(y);
                }
            }
        }

        for (ll i=1;i<=n;i++){                    
            cout<<dp[i]<<" ";
        }
        cout<<"\n";
    }
}