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


int find(int i, vector<int> &arr, vector<int> &c){
    if(i==arr.size()-1) return 0;

    
    if(arr[i] > arr[i+1]){
        int chnage = c[i] + find(i+1, arr, c);

        int tmp = arr[i+1];
        arr[i+1] = arr[i];
        int change_next = c[i+1] + find(i+1,arr,c);
        arr[i+1] = tmp;

        return min(chnage, change_next);
    }
    return find(i+1, arr, c);
}
void solve() {
    int n;
    cin>>n;
    vector<int> arr(n), c(n);
    vector<bool> change(n,false);
    vector<int> original(n);

    for(int i=0;i<n;i++) cin>>arr[i];
    for(int i=0;i<n;i++) cin>>c[i];

    original = arr;

    ll ans=0;
    
    for(int i=0;i<n-1;i++){
        if(arr[i] > arr[i+1]){
            if(c[i] <= c[i+1]){
                if(change[i] == true){
                    ans+=c[i-1];
                    continue;
                }
                ans += c[i];
                continue;
            }
            else{
                ans+= c[i+1];
                arr[i+1] = arr[i];
                change[i+1] = true;
                
            }
        }
    }

    cout<<ans<<endl;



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