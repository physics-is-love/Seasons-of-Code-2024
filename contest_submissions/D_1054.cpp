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
    vector<string> ab;
    for (ll i = 0; i < t; i++){
        ll n;
        cin>>n;
        n_val.push_back(n);
        string s;
        cin>>s;
        ab.push_back(s);
    }
    for (ll i = 0; i < t; i++){
        ll count_a = 0;
        ll count_b = 0;
        for (auto x: ab[i]){
            if (x == 'a') count_a++;
            if (x == 'b') count_b++;
        }
        ll op_a = 0;
        ll cr_a = 0;
        ll op_b = 0;
        ll cr_b = 0;
        for (ll j = 0; j < n_val[i]; j++){
            if (ab[i][j] == 'a'){
                cr_a++;
                op_a+= min(cr_b, count_b-cr_b);
            }
            else if (ab[i][j] == 'b'){
                cr_b++;
                op_b+= min(cr_a, count_a-cr_a);
            }
        }
        cout<<min(op_a, op_b)<<"\n";
    }

}