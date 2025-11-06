#include <bits/stdc++.h>
using ll = long long int;
using namespace std;

#define fi(l, r) for (ll i = l; i < r; i++)
#define fj(l, r) for (ll j = l; j < r; j++)
#define in(n) ll n; cin >> n
#define inarr(arr,n) for (ll i = 0; i < n; i++) { cin >> arr[i]; }

void solve() {
    ll n;
    cin>>n;
    ll cntL =0, cntR =0, cntU =0, cntD =0;
    string s;
    cin>>s;

    for(ll i=0;i<n;i++){
        if(s[i] == 'L'){
            cntL++;
        }
        else if(s[i] == 'R'){
            cntR++;
        }
        else if(s[i] == 'U'){
            cntU++;
        }
        else if(s[i] == 'D'){
            cntD++;
        }
    }

    ll diff_LU = abs(cntL - cntR);
    ll diff_DU = abs(cntU -cntD);
    ll ign = diff_LU + diff_DU;

    ll correct = n - ign;
    cout<<correct<<endl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

  
        solve();
    
}