#include <bits/stdc++.h>
using ll = long long int;
using namespace std;

#define fi(l, r) for (ll i = l; i < r; i++)
#define fj(l, r) for (ll j = l; j < r; j++)
#define in(n) ll n; cin >> n
#define inarr(arr,n) for (ll i = 0; i < n; i++) { cin >> arr[i]; }

ll find_non_duplicate(vector<ll> v){
    set<ll> tmp;
    for(ll i=0;i<v.size();i++){
        tmp.insert(v[i]);
    }
    return tmp.size();
}

void solve() {
    ll n,k,d;
    cin>>n>>k>>d;
    vector<ll> arr;
    set<ll> commons;
    vector<ll> order;

    for (ll i = 0; i < n; i++)
    {
        ll tmp;
        cin>>tmp;
        arr.push_back(tmp);
    }

    for (ll i = 0; i < d; i++)
    {
       order.push_back(arr[i]);
    }       



    ll ans = find_non_duplicate(order);


    for(ll i =d; i<n;i++){
        order.erase(order.begin());
        order.push_back(arr[i]);
        ll tmp = find_non_duplicate(order);
        if(tmp < ans){
            ans = tmp;
        }
    }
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