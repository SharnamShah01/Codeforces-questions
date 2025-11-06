#include <bits/stdc++.h>
using ll = long long int;
using namespace std;

#define fi(l, r) for (ll i = l; i < r; i++)
#define fj(l, r) for (ll j = l; j < r; j++)
#define in(n) ll n; cin >> n
#define inarr(arr,n) for (ll i = 0; i < n; i++) { cin >> arr[i]; }


bool is_filled(vector<ll> v, ll r){

    if(v.empty()){
        return false;
    }
    for(ll i=0;i<v.size();i++){
        if(v[i] == r){
            return true;
        }
    }
    return false;
}

void solve() {
    ll n;
    cin>>n;
    vector<ll> h,v, h_hori_filled, v_verti_filled;
    // cout<<n<<endl;
    ll size = n*n;
    // cout<<"size: "<<size;
    for(ll i=0 ;i<n*n;i++){
        ll tmp1,tmp2;
        cin>>tmp1>>tmp2;
        h.push_back(tmp1);
        v.push_back(tmp2);
    }
    // cout<<"size v "<<v.size()<<" size h: "<<h.size();

    vector<ll> day_worked;
    for( ll i=0;i<n*n;i++){
        if((!(is_filled(h_hori_filled,h[i]))) && (!(is_filled(v_verti_filled,v[i])))){
            day_worked.push_back(i+1);
            h_hori_filled.push_back(h[i]);
            v_verti_filled.push_back(v[i]);
        }
    }

    for(ll i=0;i<day_worked.size();i++){
        cout<<day_worked[i]<<" ";
    }
    cout<<endl;

}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
    solve();
    
}