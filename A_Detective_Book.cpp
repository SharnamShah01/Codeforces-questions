#include <bits/stdc++.h>
using ll = long long int;
using namespace std;

#define fi(l, r) for (ll i = l; i < r; i++)
#define fj(l, r) for (ll j = l; j < r; j++)
#define in(n) ll n; cin >> n
#define inarr(arr,n) for (ll i = 0; i < n; i++) { cin >> arr[i]; }

bool is_big_there(vector<ll> ar, ll bigger_than){
    for(ll i=0;i<ar.size(); i++){
        if(ar[i] > bigger_than){
            return true;
        }
    }
    return false;
}

void solve() {
    ll n;
    cin>>n;
    vector<ll> arr;
    ll day=0;
    for(ll i=0;i<n;i++){
        ll tmp;
        cin>>tmp;
        arr.push_back(tmp);
        if(tmp == i+1 && !(is_big_there(arr,tmp))){
            day++;
        }
    }
    cout<<day<<endl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
        solve();
    
}