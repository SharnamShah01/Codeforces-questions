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

    if((n+ n -1)<k || n==1 || k==1 ){
        cout<<0<<endl;
        return;
    }


    ll i=0;
    if(n>=k){
        i=1;
    }
    else if( n<k){
        i = k-n;
    }

    if( i ==1 && k-i == n){
        cout<<n/2<<endl;
        return;
    }
    // cout<<i<<endl;
    ll cnt=0;
    ll first = i;
    ll last = k-i;
    if(last <= 0 ||last==first){
        cout<<0<<endl;
        return;
    }

    cnt = (last - first -1)/2;
    cnt = cnt +1;
    cout<<cnt<<endl;
    
    //cout<<cnt<<endl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
        solve();
    
}