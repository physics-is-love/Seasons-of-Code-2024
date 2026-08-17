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
        int n;
        cin>>n;
        for (int j = 0; j < n; j++){
            ll temp;
            cin>>temp;
            values[i].push_back(temp);
        }
    }
    for (ll i = 0; i < t; i++){
        int n = values[i].size();
        vll arr = values[i];
        sort(arr.begin(), arr.end());
        int count = 0;
        int ans = 0;
        for (int j = 0; j < (n-1); j++){
            if (arr[j+1] - arr[j] == 1){
                count++;
                ans = max(ans, count);
            }
            if (arr[j+1] - arr[j] > 1){
                count = 0;
            }
        }
        cout<<(ans + 1)<<endl;
    }
}