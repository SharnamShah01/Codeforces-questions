#include <bits/stdc++.h>
using ll = long long int;
using namespace std;

#define fi(l, r) for (ll i = l; i < r; i++)
#define fj(l, r) for (ll j = l; j < r; j++)
#define in(n) ll n; cin >> n
#define inarr(arr,n) for (ll i = 0; i < n; i++) { cin >> arr[i]; }


void swap(vector<ll> &v , ll x){
    vector<ll> tmp;
    vector<ll> tmp1;
    for(ll i=0;i<v.size();i++){
        if(v[i] < x){
            tmp.push_back(v[i]);
        }
        else if(v[i] >= x){
            tmp1.push_back(v[i]);
        }
    }

    tmp.insert(tmp.end(),tmp1.begin(),tmp1.end());
    for(ll i=0;i<tmp.size();i++){
        cout<<tmp[i]<<" ";
    }
    cout<<endl;
    v = tmp;
}
void solve() {
    ll n;
    cin>>n;
    vector<ll> v,c;
    for(ll i=0;i<n;i++){
        ll t;
        cin>>t;
        v.push_back(t);
    }
    c = v;
    sort(c.begin(),c.end());

    ll start = (n+1)/2;
    ll ahead = start;
    ll behind = start -1;
    ll done=0;

    while(c != v){
        done++;
        if(done%2 == 0){
            swap(v,ahead);
            ahead++;
        }
        else{
            swap(v,behind);
            behind--;
        }
    }

    cout<<done<<endl;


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