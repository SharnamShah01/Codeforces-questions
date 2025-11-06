#include <bits/stdc++.h>
using ll = long long int;
using namespace std;

#define fi(l, r) for (ll i = l; i < r; i++)
#define fj(l, r) for (ll j = l; j < r; j++)
#define in(n) ll n; cin >> n
#define inarr(arr,n) for (ll i = 0; i < n; i++) { cin >> arr[i]; }

void solve() {
    ll n,m;
    cin>>n>>m;
    ll ans = INT_MIN;
    for(ll i=0;i<n;i++){
        ll min_in_tmp_arr = INT_MAX;
        for(ll j=0;j<m;j++){
            ll t;
            cin>>t;
            if(t< min_in_tmp_arr){
                min_in_tmp_arr = t;
            }
            
        }
        if(min_in_tmp_arr > ans){
            ans = min_in_tmp_arr;
        }
    }
    
    cout<<ans<<endl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
        solve();
    
}