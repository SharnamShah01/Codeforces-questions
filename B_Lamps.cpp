#include <bits/stdc++.h>
using ll = long long int;
using namespace std;

#define fi(l, r) for (ll i = l; i < r; i++)
#define fj(l, r) for (ll j = l; j < r; j++)
#define in(n) ll n; cin >> n
#define inarr(arr,n) for (ll i = 0; i < n; i++) { cin >> arr[i]; }

ll find_max_in_this_a(vector<pair<ll,ll>> ab,ll a){
    ll max_is = INT_MIN;
    for(ll i=0;i<ab.size();i++){
        if(ab[i].first == a && ab[i].second > max_is){
            max_is = ab[i].second;
        }
        if(ab[i].first > a){
            return max_is;
        }
    }
}

void deelte_all_a_less_than_on(vector<pair<ll,ll>> &ab, ll &on){
    ll tmp =on;
    for(ll i=0;i<ab.size();i++){
        if(ab[i].first <= on){
            ab.erase(ab.begin()+i);
            tmp--;
        }
        if(ab[i].first>on){
            on = tmp;
            return;
        }
    }
}

void solve() {
    ll n;
    cin>>n;
    vector<pair<ll,ll>> ab;

    for(ll i=0;i<n;i++){
        ll t,tp;
        cin>>t>>tp;
        ab.push_back(make_pair(t,tp));
    }
    sort(ab.begin(),ab.end());
    ll on=0;
    ll end_ab = ab[ab.size()-1].first;

    ll pt=0;

    for(ll i=0;i<n || on>end_ab;i++){
        ll max_in_this = find_max_in_this_a(ab,ab[i].first);
        pt += max_in_this;
        on++;
        deelte_all_a_less_than_on(ab,on);
        
    }

    cout<<pt<<endl;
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