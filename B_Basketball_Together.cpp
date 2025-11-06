#include <bits/stdc++.h>
using ll = long long int;
using namespace std;

#define fi(l, r) for (ll i = l; i < r; i++)
#define fj(l, r) for (ll j = l; j < r; j++)
#define in(n) ll n; cin >> n
#define inarr(arr,n) for (ll i = 0; i < n; i++) { cin >> arr[i]; }

void solve() {
    ll player;
    long double power;
    cin>>player>>power;
    vector<ll> arr;
    for (ll i = 0; i < player; i++)
    {
        ll tmp;
        cin>>tmp;
        arr.push_back(tmp);
    }

    sort(arr.begin(),arr.end(),greater<ll>());
    
    ll cnt=0;
    for(ll i=0;i<arr.size();i++){
        if(arr[i] > power){
            cnt++;
            // cout<<"after removing: "<<arr[i]<<" ";
            arr.erase(arr.begin());
            // cout<<"arr size: "<<arr.size()<<endl;
            i--;
            continue;
        }
        else{
            ll need = ceil(power/arr[i]);
            if((need*arr[i] <= power) && (arr.size()>need)){
                need++;
            }
            // cout<<"we see for "<<arr[i]<<" ";
            // cout<<"nees for this round: "<<need<<" arr size is: "<<arr.size()<<endl;
            if(need > arr.size() || ((need*arr[i]) <= power)){
                cout<<cnt<<endl;
                return;
            }
           arr.resize(arr.size()-need+1);
            arr.erase(arr.begin());
            i--;
            cnt++;
        }
    }

    cout<<cnt<<endl;

    
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
        solve();
    
}