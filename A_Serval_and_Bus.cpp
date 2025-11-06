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

    vector<pair<ll,pair<long double,ll>>> m;
    for(ll i=0;i<n;i++){
        ll tmp1;
        long double tmp2;
        cin>>tmp1>>tmp2;
        vector<ll> tmp;
        m.push_back(make_pair(tmp1,make_pair(tmp2,i+1)));
    }
    vector<pair<ll,ll>> ans;

    sort(m.begin(),m.end());
    if(m[0].first >= k){
        cout<<m[0].second.second<<endl;
    }
    
    else{
        for(ll i=0;i<n;i++){
            ll tmp =  k - m[i].first;
            tmp = ceil(tmp/m[i].second.first);
            
            tmp = tmp+1;
            ll tmp2 =m[i].first + ((tmp-1)*(m[i].second.first));

            if(k <= m[i].first){
                tmp2 =  m[i].first;

            }
            //   cout<<tmp2<<" ";
            
            ans.push_back(make_pair(abs(tmp2),m[i].second.second));

        }
        sort(ans.begin(),ans.end());
        cout<<ans[0].second<<endl;
    }

}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
        solve();
    
}