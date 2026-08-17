#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<long long> vll;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll t;
    cin>>t;
    vector<vll> robots(t);
    vector<vll> spikes(t);
    vector<string> instr(t);
    for (ll i = 0; i < t; i++){
        ll n,m,k;
        cin>>n>>m>>k;
        for (ll j = 0; j < n; j++){
            ll temp;
            cin>>temp;
            robots[i].push_back(temp);
        }
        for (ll j = 0; j < m; j++){
            ll temp;
            cin>>temp;
            spikes[i].push_back(temp);
        }
        cin>>instr[i];
    }
    for (ll i = 0; i < t; i++){
        ll n = robots[i].size();
        ll m = spikes[i].size();
        sort(robots[i].begin(), robots[i].end());
        sort(spikes[i].begin(), spikes[i].end());
        vll r_spikes(n, 1e9 + 1);
        vll l_spikes(n, -1);
        ll ptr = 0;
        for (ll j = 0; j < n; ){
            if (ptr > m-1){
                break;
            }
            if (spikes[i][ptr] < robots[i][j]){
                ptr++;
            }
            else{
                r_spikes[j] = spikes[i][ptr];
                j++;
            }
        }
        ptr = m - 1;
        for (ll j = n-1; j >= 0; ){
            if (ptr < 0){
                break;
            }
            if (spikes[i][ptr] > robots[i][j]){
                ptr--;
            }
            else{
                l_spikes[j] = spikes[i][ptr];
                j--;
            }
        }
        ll k = instr[i].size();
        for (ll j = 0; j < k; j++){
            char c = instr[i][j];
            for (ll r = 0; r < n; r++){
                if (c == 'L'){
                    robots[i][r]--;
                    if (robots[i][r] == l_spikes[r]){
                            robots[i].erase(robots[i].begin() + r);
                            l_spikes.erase(l_spikes.begin() + r);
                            r_spikes.erase(r_spikes.begin() + r);
                            n--;
                            r--;
                    }
                }
                else{
                    robots[i][r]++;
                    if (robots[i][r] == r_spikes[r]){
                            robots[i].erase(robots[i].begin() + r);
                            l_spikes.erase(l_spikes.begin() + r);
                            r_spikes.erase(r_spikes.begin() + r);
                            n--;
                            r--;
                    }
                }
            }
            cout<<n<<" ";
        }
        cout<<endl;
}
}