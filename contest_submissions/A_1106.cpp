#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<long long> vll;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin>>t;
    vector<int> a_arr;
    vector<int> b_arr;
    for (int i = 0; i < t; i++){
        int m, n;
        cin>>m>>n;
        for (int j = 0; j < m; j++){
            int a;
            cin>>a;
            a_arr.push_back(a);
        }
        for (int j = 0; j < m; j++){
            int b;
            cin>>b;
            b_arr.push_back(b);
        }
        int ans = 0;
        for (int j = 0; j < m; j++){
            if (b_arr[j] > a_arr[j]){
                ans = -2;
                break;
            }
            ans+=(a_arr[j] - b_arr[j]);
        }
        if (ans != -2){
            cout<<ans<<"\n";
            a_arr.clear();
            b_arr.clear();
            continue;
        }
        sort(a_arr.begin(), a_arr.end());
        sort(b_arr.begin(), b_arr.end());
        ans = n;
        for (int j = 0; j < m; j++){
            if (b_arr[j] > a_arr[j]){
                ans = -1;
                break;
            }
            ans+=(a_arr[j] - b_arr[j]);
        }
        cout<<ans<<"\n";
        a_arr.clear();
        b_arr.clear();
    }
}