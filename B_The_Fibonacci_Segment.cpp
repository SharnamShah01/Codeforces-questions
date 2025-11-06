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
    vector<ll> arr;
    ll si = 0;
    ll cnt_si=2;
    ll updated_once=0;
    ll fi_ans= -1;
    if(n==1 || n==2){
        cout<<n<<endl;
        return;
    }
    for(ll i=0;i<n;i++){
        ll t;
        cin>>t;
        arr.push_back(t);
        if(i>= 2){
            if(arr[i] == (arr[i-1] + arr[i-2])){
                cnt_si++;   
                //  cout<<"hi: "<<cnt_si<<endl;
            }
            else{
                cnt_si =2;
            }
            fi_ans = max(cnt_si,fi_ans);

        
        }
    
    }

    cout<<fi_ans<<endl;

}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

        solve();
    
}