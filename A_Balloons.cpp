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

    vector<pair<ll,ll>> arr;
    for(ll i=0;i<n;i++){
        ll t;
        cin>>t;
        arr.push_back(make_pair(t,i));
    }

    if(n==1){
        cout<<-1<<endl;
        return;
    }
    sort(arr.begin(),arr.end());

    ll cntG=0;
    ll cntA=0;

    for(ll i=0;i<n;i++){
        if(n%2 != 0){
            if( i < (n+1)/2){
                cntG += arr[i].first;
                continue;
            }
            else{
                cntA += arr[i].first;
            }
        }
        else{
            if( i< n/2){
                cntG += arr[i].first;
                continue;
            }
            else{
                cntA += arr[i].first;
            }

        }
    }

    if(cntG == cntA){
        if(n==2){
            cout<<-1<<endl;
            return;
        }
        
        if(n%2 !=0){
            ll greg_get = ((n+1)/2)-1;
            cout<<greg_get<<endl;
            for(ll i=0;i<greg_get;i++){
                cout<<arr[i].second +1<<" ";
            }
            cout<<endl;
            return;
        }
        else{
            ll greg_get = (n/2) -1;
            cout<<greg_get<<endl;
            for(ll i=0;i<greg_get;i++){
                cout<<arr[i].second +1<<" ";
            }
            cout<<endl;
            return;
        }
    }

    else{
        if(n%2 == 0){
            ll greg_get =  n/2;
            cout<<greg_get<<endl;
            for(ll i=0;i<greg_get;i++){
                cout<<arr[i].second +1<<" ";
            }
            cout<<endl;
            return;

        }
        else{
            ll greg_get = (n+1)/2;
            cout<<greg_get<<endl;
            for(ll i=0;i<greg_get;i++){
                cout<<arr[i].second +1<<" ";
            }
            cout<<endl;
            return;

        }
    }


}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
        solve();
    
}