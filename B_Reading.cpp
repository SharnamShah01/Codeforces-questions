#include <bits/stdc++.h>
using ll = long long int;
using namespace std;

#define fi(l, r) for (ll i = l; i < r; i++)
#define fj(l, r) for (ll j = l; j < r; j++)
#define in(n) ll n; cin >> n
#define inarr(arr,n) for (ll i = 0; i < n; i++) { cin >> arr[i]; }
#define fastread()      (ios_base:: sync_with_stdio(false),cin.tie(NULL));

void solve() {
    ll n,k;
    cin>>n>>k;
    vector<pair<ll,ll>> p;
    for(ll i=0;i<n;i++){
        ll t;
        cin>>t;
        p.push_back(make_pair(t,i+1));
    }
    sort(p.begin(),p.end());

    cout<<p[n-k].first<<endl;
    vector<ll> ans;
    for(ll i =n-1;i>=n-k;i--){
        ans.push_back(p[i].second);
    }
    sort(ans.begin(),ans.end());
    for( ll i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    fastread();
    freopen("input.txt","r", stdin);
    freopen("output.txt", "w", stdout);

        solve();
    
}