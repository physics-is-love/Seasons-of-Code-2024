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
        vll a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        vll run;
        vll color;
        ll j = 1;
        for(int i=0;i<(n-1);i++){
            if(a[i] == a[i+1]){
                j++;
            }
            else{
                run.push_back(j);
                color.push_back(a[i]);
                j = 1;
            }
            
        }
        run.push_back(j);
        color.push_back(a[n-1]);
        ll ans = run.size();
        int bonus = 0;
        for(int i=0;i+1<(int)run.size();i++){
            if(run[i] >= 2 && run[i+1] >= 2){
                bonus = 2;
                break;
            }
        }
        if(bonus == 0){
            for(int i=0;i<(int)run.size();i++){
                if(run[i] < 2){
                    continue;
                }
                bool left = false;
                bool right = false;
                if(i > 0 && run[i-1] == 1){
                    if(i == 1 || color[i-2] != color[i]){
                        left = true;
                    }
                }
                if(i + 1 < (int)run.size() && run[i+1] == 1){
                    if(i + 2 >= (int)run.size() || color[i+2] != color[i]){
                        right = true;
                    }
                }
                if(left || right){
                    bonus = 1;
                    break;
                }
            }
        }
        cout<<(ans + bonus)<<"\n";
        
    }
}