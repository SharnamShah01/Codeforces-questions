#include <bits/stdc++.h>
using ll = long long int;
using namespace std;

#define fi(l, r) for (ll i = l; i < r; i++)
#define fj(l, r) for (ll j = l; j < r; j++)
#define in(n) ll n; cin >> n
#define inarr(arr,n) for (ll i = 0; i < n; i++) { cin >> arr[i]; }

void solve() {
    long double L,v,l,r;
    cin>>L>>v>>l>>r;

    ll behind_l = floor((l-1)/v);
    ll behind_r = floor(r/v);
    
    

    
    ll behind_L = floor(L/v);
    ll ans = behind_L + behind_l - behind_r;
    

    cout<<ans<<endl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;
    while (t--) {
        solve();
    }
}