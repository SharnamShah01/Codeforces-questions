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

bool is_prime(ll n){
    for(ll i=2;i<=n/2;i++){
        if(n%i==0) return false;
    }
    return true;
}

vector<ll> primes;
void precom(){
    ll i = 2;
    
    while(i<1e5){
        if(is_prime(i)){
            primes.push_back(i);
            // cout<<i<<endl;
        }
        i++;
    }
    
}

void solve() {
    ll n;
    cin>>n;
    vector<ll> arr(n);

    bool odd= false;
    for(ll i=0;i<n;i++){
        cin>>arr[i];
        if(arr[i]%2 != 0) odd = true;
    }

    if(odd){
        cout<<2<<endl;
        return;
    }

    for(ll i=0;i<primes.size();i++){
        for(int j=0;j<n;j++){
            if(arr[j]%primes[i] != 0){
                cout<<primes[i]<<endl;
                return;
            }
        }
    }

    cout<<-1<<endl;
    return;


}
int main() {
    precom();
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