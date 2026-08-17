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
        ll n, m, x, y;
        cin>>n>>m>>x>>y;
        vll a(x), b(y);
        for (auto &v : a) cin >> v;
        for (auto &v : b) cin >> v;

        vll R, C, D;
        ll i = 0, j = 0;
        while (i < x && j < y) {
            if (a[i] < b[j]) R.push_back(a[i++]);
            else if (a[i] > b[j]) C.push_back(b[j++]);
            else { D.push_back(a[i]); i++; j++; }
        }
        while (i < x) R.push_back(a[i++]);
        while (j < y) C.push_back(b[j++]);
        reverse(R.begin(), R.end());
        reverse(C.begin(), C.end());
        reverse(D.begin(), D.end());

        ll rCap = min(ll(R.size()), n);
        ll cCap = min(ll(C.size()), m);
        vll topR(R.begin(), R.begin() + rCap);
        vll topC(C.begin(), C.begin() + cCap);

        vll M;
        i = 0; j = 0;
        while (i < topR.size() && j < topC.size())
            M.push_back(topR[i] >= topC[j] ? topR[i++] : topC[j++]);
        while (i < topR.size()) M.push_back(topR[i++]);
        while (j < topC.size()) M.push_back(topC[j++]);

        ll Msz = M.size();
        vll PM(Msz + 1, 0);
        for (ll k = 0; k < Msz; k++) PM[k+1] = PM[k] + M[k];

        ll Dsz = D.size();
        vll PD(Dsz + 1, 0);
        for (ll k = 0; k < Dsz; k++) PD[k+1] = PD[k] + D[k];

        ll best = 0;
        for (ll s = 0; s <= Msz; s++) {
            ll leftover = n + m - s;
            ll maxD = min(Dsz, leftover);
            if (maxD < leftover) {
                best = max(best, PM[s] + PD[maxD]);      
            } else if (maxD > 0) {
                best = max(best, PM[s] + PD[maxD - 1]);
            }
        }

        if (R.size() >= n && C.size() >= m) {
            ll sumR = 0; for (ll k = 0; k < n; k++) sumR += R[k];
            ll sumC = 0; for (ll k = 0; k < m; k++) sumC += C[k];
            ll minR = R[n-1], minC = C[m-1];
            ll sac = (minR == minC) ? 0 : min(minR, minC);
            best = max(best, sumR + sumC - sac);
        }

        cout << best << "\n";
    }
}
    