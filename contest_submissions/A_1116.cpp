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
        ll a, b, c;
        cin>>a>>b>>c;
        vll v = {a, b, c};
        sort(v.begin(), v.end());
        cout<<min(v[1], v[2]-v[0])<<endl;
    }
}