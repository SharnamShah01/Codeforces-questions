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
    ll x=1;
    ll max_people = INT_MIN;
    vector<ll> p;
    for(ll i=0;i<n;i++){
        ll t;
        cin>>t;
        p.push_back(t);
    
    }
    // cout<<"X:"<<x<<endl;

    ll ele=0;
    ll ans = INT_MAX;
    ll X=0;
    for(x;x<=n;x++){
        for(ll i=0;i<n;i++){
            ll to_get_down = abs(x - (i+1)); // call lift to his floor;
            to_get_down += abs((i+1) - 1); //to go to first floor
            to_get_down += abs(x -1 ); // lift go back up

            ll to_goo_up = abs(x -1) ;// left call to 1 floor
            to_goo_up += abs((i+1) - 1); // to go to there floor from 1
            to_goo_up += abs(x - (i+1)); // to go back to x from curr floor

            ll total = to_get_down + to_goo_up;
            ele = ele + (p[i]*total);
            
            
        }
        if(ele<ans){
            ans = ele;
            X = x;
        }
        ele =0;
    }

    cout<<ans<<endl;
    // cout<<X<<endl;

    


}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
        solve();
    
}