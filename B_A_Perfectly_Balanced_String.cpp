#include <bits/stdc++.h>
using ll = long long int;
using namespace std;

#define fi(l, r) for (ll i = l; i < r; i++)
#define fj(l, r) for (ll j = l; j < r; j++)
#define in(n) ll n; cin >> n
#define inarr(arr,n) for (ll i = 0; i < n; i++) { cin >> arr[i]; }

bool is_there(string s,char c){

    if(s.empty()){
        return false;
    }

    for (ll i = 0; i < s.size(); i++)
    {
        if(s[i] == c){
            return true;
        }
    }

    return false;
    
}

void solve() {
    string s;
    cin>>s;
    string store;

    for(ll i=0;i<s.size();i++){
        if(!(is_there(store,s[i]))){
            store.push_back(s[i]);
        }
        else{
            ll store_index = 0;
            for(ll j=i;j<s.size();j++){
                if(s[j] != store[store_index]){
                    cout<<"NO"<<endl;
                    return;
                }
                store_index = (store_index+1)%store.size();
            }
            cout<<"YES"<<endl;
            return;
        }
    }
    cout<<"YES"<<endl;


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