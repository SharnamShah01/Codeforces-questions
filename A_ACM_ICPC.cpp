#include <bits/stdc++.h>
#include <algorithm>
using ll = long long int;
using namespace std;

#define fi(l, r) for (ll i = l; i < r; i++)
#define fj(l, r) for (ll j = l; j < r; j++)
#define in(n) ll n; cin >> n
#define inarr(arr,n) for (ll i = 0; i < n; i++) { cin >> arr[i]; }


void generate_permutations(vector<ll> &arr, ll start) {
  if (start == arr.size() - 1) {
    //print_array(arr);
    return;
  }

  for (int i = start; i < arr.size(); i++) {
    swap(arr[start], arr[i]);
    generate_permutations(arr, start + 1);
    swap(arr[start], arr[i]);
  }
}
void solve() {
    vector<ll> arr;
    for(ll i=0;i<6;i++){
        ll t;
        cin>>t;
        arr.push_back(t);
    }
    sort(arr.begin(),arr.end());

    vector<ll> one,two;
    ll sum1 =0,sum2=0;
    
   do {
        for(ll i=0;i<3;i++){
            sum1 += arr[i];
        }
        for(ll i=3;i<6;i++){
            sum2 += arr[i];
        }
        if(sum1 == sum2){
            cout<<"YES"<<endl;
            return;
        }
        sum1 =0;
        sum2 =0;
        
    } while(next_permutation(arr.begin(), arr.end()));

    cout<<"NO"<<endl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

  
        solve();
    
}