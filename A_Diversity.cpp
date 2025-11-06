#include <bits/stdc++.h>
using ll = long long int;
using namespace std;

#define fi(l, r) for (ll i = l; i < r; i++)
#define fj(l, r) for (ll j = l; j < r; j++)
#define in(n) ll n; cin >> n
#define inarr(arr,n) for (ll i = 0; i < n; i++) { cin >> arr[i]; }

void solve() {
    string s;
    cin>>s;
    ll k;
    cin>>k;

    

    if(k >  s.size()){
        cout<<"impossible"<<endl;
        return;
    }

    else{
        set<char> sa;
        for(ll i=0;i<s.size();i++){
            sa.insert(s[i]);
        }

        if(sa.size() >= k){
        cout<<0<<endl;
        return;
        }
        
        cout<<k-sa.size();

    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

   
        solve();
    
}