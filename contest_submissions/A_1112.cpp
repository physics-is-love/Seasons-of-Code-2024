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
        int n;
        cin>>n;
        vector<vector<int>> ranks(n);
        for (int i=0;i<n;i++){
            int l, r, u, v;
            cin>>l>>r>>u>>v;
            ranks[i] = {l, r, u, v};
        }
        int flag = 0;
        for (int i=n;i>0;i--){
            vector<int> valid;
            int j = 1;
            int k = 0;
            while (j<=n){
                if (k == i) break;                                        
                if ( ((k+1) < ranks[j-1][0] || (k+1) > ranks[j-1][1]) && ((i-k) < ranks[j-1][2] || (i-k) > ranks[j-1][3]) ){
                    valid.push_back(j);
                    k++;                                                  
                }
                j++;
            }
            if (valid.size() == i){
                cout<<i<<endl;
                flag = 1;
                break;
            }
        }
        if (flag == 0){
            cout<<0<<endl;
        }
    }
}