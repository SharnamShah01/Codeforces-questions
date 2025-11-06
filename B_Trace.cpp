#include <bits/stdc++.h>
#include<math.h>
using ll = long long int;
using namespace std;

#define fi(l, r) for (ll i = l; i < r; i++)
#define fj(l, r) for (ll j = l; j < r; j++)
#define in(n) ll n; cin >> n
#define inarr(arr,n) for (ll i = 0; i < n; i++) { cin >> arr[i]; }

void solve() {
    ll n;
    cin>>n;
    // long double pi = 3.1415926536;
    vector<ll> arr;
    for(ll i=0;i<n;i++){
        ll tmp;
        cin>>tmp;
        arr.push_back(tmp);
    }

    sort(arr.begin(),arr.end());
   ll area=0;

    for (ll i = 0; i <n; i++)
    {
        if(i%2 == 0){
            area = area+ (arr[i]*arr[i]);
        }
        else{
            area = area - (arr[i]*arr[i]);
        }
    }
    
    cout<< fixed << setprecision(10) <<( M_PI*area* 1e10) / 1e10<<endl;
    
    
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

 
        solve();
    
}