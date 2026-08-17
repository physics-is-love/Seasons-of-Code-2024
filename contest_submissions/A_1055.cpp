#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<long long> vll;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin>>t;
    vector<int> n_val;
    vector<vector<int>> targ;
    for (int i = 0; i < t; i++){
        int n;
        cin>>n;
        n_val.push_back(n);
        vector<int> t_comp;
        for (int j = 0; j < n; j++){
            int a;
            cin>>a;
            t_comp.push_back(a);
        }
        targ.push_back(t_comp);
    }
    for (int i = 0; i < t; i++){
        vector<int> count(101, 0);
        int num = 0;
        for (int j = 0; j < n_val[i]; j++){
                if(count[targ[i][j]] == 0) num++;
                count[targ[i][j]]++;
        }
        cout<<(2*num - 1)<<"\n";
    }
}