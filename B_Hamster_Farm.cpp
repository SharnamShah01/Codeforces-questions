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
    vector<pair<ll,ll>> p;
    vector<ll> a;
    for(ll i=0;i<k;i++){
        ll t;
        cin>>t;
        a.push_back(t);
        p.push_back(make_pair(n%t,i));
    }

    sort(p.begin(),p.end());

    cout<<p[0].second+1<<" "<<n/a[p[0].second]<<endl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

   
        solve();
    
}