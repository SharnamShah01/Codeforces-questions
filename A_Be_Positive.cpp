#include <bits/stdc++.h>
using ll = long long int;
using namespace std;

#define fi(l, r) for (ll i = l; i < r; i++)
#define fj(l, r) for (ll j = l; j < r; j++)
#define in(n) ll n; cin >> n
#define inarr(arr,n) for (ll i = 0; i < n; i++) { cin >> arr[i]; }
#define Sort(v) sort(v.begin(), v.end())
#define Sortg(v) sort(v.begin(), v.end(), greater<ll>())

void printvl(vector<ll> v){
    for (ll i = 0; i < v.size(); i++)
        {
            cout<<v[i]<<" " ; 
        }
        cout<<endl;
}

void printvpll(vector<pair<ll,ll>> v){
    for(ll i=0;i<v.size();i++){
        cout<<v[i].first<< " -> " << v[i].second<<endl;
    }
}

string convertToLowercase(const string& str) 
{ 
    string result = ""; 
  
    for (char ch : str) { 
        // Convert each character to lowercase using tolower 
        result += tolower(ch); 
    } 
  
    return result; 
} 

void solve() {
    int n;
    cin>>n;
    vector<int> arr(n);
    int cnt_0=0, cnt_1=0;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        
        // cout<<arr[i]<<" ";
        if(arr[i] == 0) cnt_0++;
        else if(arr[i] == -1) cnt_1++;
    }

    int ans=0;
    ans += cnt_0;
    // cout<<ans<<" ";

    int left = cnt_1%2;
    ans += left*2;
    cout<<ans<<endl;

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
/*
notes:
1. in question of iteration over multliple nested loops, see if the inermost
or any other loop can be found from the loops above it
*/