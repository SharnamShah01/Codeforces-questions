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
    vector<vector<ll>> rec;
    for(ll i=0;i<n;i++){
        ll w,h;
        cin>>w>>h;
        rec.push_back({min(w,h),max(w,h)});
    }

    for(ll i=1;i<n;i++){
        if(rec[i][1] <= rec[i-1][1]){
            continue;
        }
        if(rec[i][1] > rec[i-1][1] && rec[i][0] <= rec[i-1][1]){
            swap(rec[i][0],rec[i][1]);
        }
        else{
            cout<<"NO"<<endl;
            return;
        }
    }

    cout<<"YES"<<endl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

        solve();
    
}