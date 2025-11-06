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
    bool even = false, odd = false;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        if(arr[i]%2 == 0) even = true;
        if(arr[i]%2 !=0 ) odd = true;
    }

    if(odd==false || even == false){
        for(int i=0;i<n;i++){
            cout<<arr[i]<<" ";
            
        }
        cout<<endl;
        return;
    }
    
    Sort(arr);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
        
    }
    cout<<endl;
    return;
   
    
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