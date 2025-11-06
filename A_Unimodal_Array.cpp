#include <bits/stdc++.h>
using ll = long long int;
using namespace std;

#define fi(l, r) for (ll i = l; i < r; i++)
#define fj(l, r) for (ll j = l; j < r; j++)
#define in(n) ll n; cin >> n
#define inarr(arr,n) for (ll i = 0; i < n; i++) { cin >> arr[i]; }

void solve() {
    ll n;
    vector<ll> arr;
    cin>>n;

    
    for(ll i=0;i<n;i++){
        ll t;
        cin>>t;
        arr.push_back(t);
        
    }

    if(n==1){
        cout<<"YES"<<endl;
        return;
    }

    


    

    vector<ll> inc;
    vector<ll> cont;
    vector<ll> dec;
    
    ll index=0;

    for(ll i=0;i<n;i++){
        if(i+1<arr.size() && arr[i] < arr[i+1]){
            inc.push_back(arr[i]);
            if(i == n-2){
                inc.push_back(arr[i+1]);
            }
        }
        else{
            index = i;
            break;
        }
    }

    for(ll i = index;i<n;i++){
        if(i+1<arr.size() && arr[i] == arr[i+1]){
            cont.push_back(arr[i]);
            if(i == n-2){
                cont.push_back(arr[i+1]);
            }

        }
        else{
            index = i;
            break;
        }
    }

    

    for(ll i=index;i<n;i++){
        if(i+1<arr.size() && arr[i] > arr[i+1]){
            dec.push_back(arr[i]);
            if(i == n-2){
                dec.push_back(arr[i+1]);
            }
        }
        else if(i == n-1){
            break;
        }
        else{
            cout<<"NO"<<endl;
            return;
        }
    }

    if((((inc.size() + cont.size() + dec.size()) != n))){
        cout<<"NO"<<endl;
        return;
    }

    cout<<"YES"<<endl;




}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

  
        solve();
    
}