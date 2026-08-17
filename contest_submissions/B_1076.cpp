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
        vll a(n);
        for (ll i=0;i<n;i++){
            cin>>a[i];
        }
        ll lex = n;
        ll start, end;
        start = 0;
        end = n-1;
        for (ll i=0;i<n;i++){
            if (a[i] != lex){
                start = i;
                break;
            }
            lex--;
        }
        if (lex != 0){
            for (ll i=0;i<n;i++){
                if (a[i] == lex){
                    end = i;
                    break;
                }
            }
            reverse(a.begin()+start, a.begin()+end+1);
        }
        for (ll i=0;i<n;i++){
            cout<<a[i]<<" ";
        }
        cout<<endl;
    }
}