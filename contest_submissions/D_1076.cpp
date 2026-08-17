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
        ll n;
        cin>>n;
        vll a(n), b(n);
        for (ll i=0;i<n;i++){
            cin>>a[i];
        }
        for (ll i=0;i<n;i++){
            cin>>b[i];
        }
        sort(a.begin(), a.end());
        reverse(a.begin(), a.end());
        ll diff = a[0];
        vll prefix_b(n);
        prefix_b[0] = b[0];
        for (ll i=1;i<n;i++){
            prefix_b[i] = prefix_b[i-1] + b[i];
        }
        ll maxsc = 1;
        ll swords = 1;
        ll j = 0;
        for (ll i=1;i<n;i++){
            if (a[i] == diff){
                swords++;
            }
            else{
                while ((j < n) && (swords >= prefix_b[j])){
                    j++;
                }
                maxsc = max(maxsc, j*diff);
                diff = a[i];
                swords++;
            }
        }
        while ((j < n) && (swords >= prefix_b[j])){
            j++;
        }
        maxsc = max(maxsc, j*diff);
        cout<<maxsc<<endl;
    }
}