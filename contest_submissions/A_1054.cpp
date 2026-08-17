#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<long long> vll;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll t;
    cin>>t;
    vector<vector<int>> intg;
    for (ll i = 0; i < t; i++){
        int n;
        cin>>n;
        vector<int> t_intg;
        for (ll j = 0; j < t; j++){
            int a; 
            cin>>a;
            t_intg.push_back(a);
        }
        intg.push_back(t_intg);
    }

    for (ll i = 0; i < t; i++){
        int num0;
        int num_1;
        for (auto x: intg[i]){
            if (intg[i][x] == 0) num0++;
            else if (intg[i][x] == -1) num_1++;
        }
        if ((num_1%2) != 0){
            cout<<(num0 + 2)<<"\n"; 
        }
        else{
            cout<<(num0)<<"\n";
        }
    }
}