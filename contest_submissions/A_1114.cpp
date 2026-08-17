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
        int a, b, c;
        cin>>a>>b>>c;
        vector<int> v = {a, b, c};
        sort(v.begin(), v.end());
        cout<<min(v[2]-v[1], v[1]-v[0])<<endl;
    }

}