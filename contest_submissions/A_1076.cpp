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
    int n, s, x;
    cin>>n>>s>>x;
    int sum = 0;
    for (int i=0;i<n;i++){
        int a;
        cin>>a;
        sum += a;
    }
    if ((s - sum) % x == 0 && (s - sum) >= 0) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
    }
}