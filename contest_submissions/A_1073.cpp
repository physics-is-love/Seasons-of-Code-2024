#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<long long> vll;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin>>t;
    vector<pair<int, bool>> n_val;
    vector<vector<pair<int, bool>>> all_vals;
    for (int i = 0; i < t; i++){
        int n;
        cin>>n;
        bool c = 0;
        n_val.clear(); 
        for (int j = 0; j < n; j++){
            int val;
            cin>>val;
            n_val.push_back({val, c}); 
            c = !c;
        }
        all_vals.push_back(n_val);
    }
    for (int i = 0; i < t; i++){
        int n = all_vals[i].size();
        vector<pair<int, bool>> vals = all_vals[i];
        sort(vals.begin(), vals.end());
        for (int j = 0; j < n-1; j++){
            if (vals[j].second == vals[j+1].second){
                cout<<"NO"<<endl;
                break;
            }
            if (j == n-2){
                cout<<"YES"<<endl;
            }
}
}
}