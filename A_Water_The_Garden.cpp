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
    ll left_most_water_tap;
    ll right_most_water_tap;
    vector<ll> taps;
    for (ll i = 0; i < k; i++)
    {
        ll t;
        cin>>t;
        taps.push_back(t);
    }
    left_most_water_tap = taps[0];
    right_most_water_tap = taps[taps.size()-1];
    ll time =0;
    ll filled =0;
    time++; // time =1
    filled = k;

    ll time_to_fill_left = abs(left_most_water_tap);
    ll time_to_fill_right = abs(right_most_water_tap);

    if(k == 1){
        if(left_most_water_tap == 1){
            time_to_fill_left = 1;
            time_to_fill_right = n;
        }
        else if(left_most_water_tap == n){
            time_to_fill_left = n;
            time_to_fill_right =1;
        }
    }
    
    while(filled < n){
        time++;
        filled = filled + (k*2);
        if(time > time_to_fill_left){
            filled = filled - k;
        }
        if(time > time_to_fill_right){
            filled = filled - k;
        }
        // cout<<time<<endl;
        
    }

    cout<<time<<endl;
    return;



    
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