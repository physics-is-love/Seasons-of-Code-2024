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
        n++;
        int flag=0;
        for (int i = 2; i <= sqrt(n); i++){
            if (n % i == 0){
                cout<<"NO\n";
                flag=1;
                break;
            }
        }
        if (flag==0){
            cout<<"YES\n";
        }
    }
}