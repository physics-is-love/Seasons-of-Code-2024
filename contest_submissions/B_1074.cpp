#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<long long> vll;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin>>t;
    vector<vector<int>> values(t);
    for (ll i = 0; i < t; i++){
        int n;
        cin>>n;
        for (int j = 0; j < n; j++){
            int temp;
            cin>>temp;
            values[i].push_back(temp);
        }
    }
    for (ll i = 0; i < t; i++){
        int n = values[i].size();
        int max = 0;
        for (int j = 0; j < n; j++){
            if (values[i][j] > max){
                max = values[i][j];
            }   
        }
        cout<<n*max<<endl;
    }

}