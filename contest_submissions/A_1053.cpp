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
    vector<int> m_val;
    vector<vector<int>> sub_arr;
    for (int i = 0; i < t; i++){
        int n, m;
        cin>>n>>m;
        n_val.push_back(n);
        m_val.push_back(m);
        vector<int> sub;
        for (int j = 0; j < m; j++){
            int a;
            cin>>a;
            sub.push_back(a);
        }
        sub_arr.push_back(sub);
    }
    for (int i = 0; i < t; i++){
        int maxm = 0;
        for (int j = 0; j < (m_val[i] - 1); j++){
            if (sub_arr[i][j] > sub_arr[i][j+1]){
                cout<<1;
                break;
            }
            maxm = sub_arr[i][j+1];
        }
        cout<<(n_val[i]-maxm+1);
    }
}