#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<long long> vll;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll t;
    cin>>t;
    vector<string> bits;
    for (int i = 0; i < t; i++){
        ll n;
        cin>>n;
        string s;
        cin>>s;
        bits.push_back(s);
    }
    for (int i = 0; i < t; i++){
        string s = bits[i];
        ll n = s.length();
        ll count0 = 0;
        ll count = 0;
        vll indices;
        for (char c : s){
            if (c == '0'){
                count0++;
            }
        }
        for (ll j =0; j < count0; j++){
            if (s[j] == '1'){
                indices.push_back(j);
                count++;
            }
        }
        for (ll j = count0; j < n; j++){
            if (s[j] == '0' && count > 0){
                indices.push_back(j);
                count++;
            }
        }
        if (count == 0){
            cout<<"Bob"<<endl;
        } else {
            cout<<"Alice"<<endl;
            cout<<count<<endl;
            for (ll idx : indices){
                cout<<idx+1<<" ";
            }
            cout<<endl;
    }
}
}