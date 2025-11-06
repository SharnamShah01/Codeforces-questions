#include <bits/stdc++.h>
using ll = long long int;
using namespace std;

#define fi(l, r) for (ll i = l; i < r; i++)
#define fj(l, r) for (ll j = l; j < r; j++)
#define in(n) ll n; cin >> n
#define inarr(arr,n) for (ll i = 0; i < n; i++) { cin >> arr[i]; }

void solve() {
    ll n;
    cin>> n;
    vector<ll> arr;
    for(ll i=0;i<n;i++){
        ll t;
        cin>>t;
        arr.push_back(t);
    }

    if(arr[0]%2 ==0 || arr[n-1]%2==0){
        cout<<"No"<<endl;
        return;
    }
    else{
        if(n%2 !=0){
            cout<<"Yes"<<endl;
            return;
        }
        else{
            for(ll i=1;i<n;i++){
                if(arr[i]%2 !=0){
                    ll behind_len = i+1;
                    if(behind_len%2 != 0){
                        ll behin_ptr = i;
                        ll index = i+1;
                        for(index;index<n;index++){
                            if(arr[index]%2 !=0){
                                ll len_between = index - behin_ptr +1;
                                ll ahead_len = n - index;
                                if(len_between%2 != 0 && ahead_len%2 !=0){
                                    cout<<"Yes"<<endl;
                                    return;
                                }
                            }
                        }
                    }
                }
                
            }
            cout<<"No"<<endl;
            return;
        }
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

        solve();
    
}