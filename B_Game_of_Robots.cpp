#include <bits/stdc++.h>
using ll = long long int;
using namespace std;

#define fi(l, r) for (ll i = l; i < r; i++)
#define fj(l, r) for (ll j = l; j < r; j++)
#define in(n) ll n; cin >> n
#define inarr(arr,n) for (ll i = 0; i < n; i++) { cin >> arr[i]; }

void solve() {
    ll n,k;
    cin>>n>>k;
    vector<vector<ll>> final;
    vector<ll> arr;
    for( ll i=0;i<n;i++){
        ll tmp;
        cin>>tmp;
        arr.push_back(tmp);
    }

    ll x;

    long double sqr  = sqrt((1+ (8*k)));
    x =  ceil((sqr -1)/2);

    ll y = ((x)*(x-1))/2;
    ll h = k-y;
    ll ans = arr[h-1];
    cout<<ans<<endl;

}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

        solve();
    
}