#include <bits/stdc++.h>
using ll = long long int;
using namespace std;

#define fi(l, r) for (ll i = l; i < r; i++)
#define fj(l, r) for (ll j = l; j < r; j++)
#define in(n) ll n; cin >> n
#define inarr(arr,n) for (ll i = 0; i < n; i++) { cin >> arr[i]; }

bool spit_back(vector<pair<ll,ll>> p, ll place, ll spit){
    ll spit_at = place + spit;
    for(ll i=0;i<p.size();i++){
        if(p[i].first == spit_at && p[i].first != place){
            ll spit_at_cameel = p[i].first + p[i].second;
            if(spit_at_cameel == place){
                return true;
            }
            return false;
        }
    }
}

void solve() {
    ll n;
    cin>>n;
    vector<pair<ll,ll>> p;
    for(ll i=0;i<n;i++){
        ll t,T;
        cin>>t>>T;
        p.push_back(make_pair(t,T));
    }

    for(ll i=0;i<n;i++){
        if(spit_back(p,p[i].first,p[i].second) ==  true){
            cout<<"YES"<<endl;
            return;
        }
    }

    cout<<"NO"<<endl;
    return;


}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
        solve();
    
}