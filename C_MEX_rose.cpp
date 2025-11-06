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
    int n,k;
    cin>>n;
    cin>>k;
    vector<int> arr(n);

    int have_k =0 ;

    for(int i=0;i<n;i++){
        cin>>arr[i];
        if(arr[i] == k) have_k++;
    }
    sort(arr.begin(), arr.end());

    int index_should_be = k+1;
    int index_is_at=0;
    int need = 0;
    if(k==0) need =-1;
    int ans=0;

    stack<int> s;
    for(int i=0;i<n;i++){
        if(arr[i] > need){ 
            s.push(arr[i]);
            need++;
        }
        if(arr[i] == k) break;
        
        
    }

    for(int i=0;i<n;i++){
        if(need == k){
            int undo_before = ans;
            bool chng = false;
            for(int j=i;j<n;j++){
                if(arr[j] == k){
                    ans--;
                    if(ans<0 && chng == false){
                        chng = true;
                        ans=0;
                        continue;
                    }
                    if(chng) ans++;
                }
                else break;
            }
            cout<<ans<<endl;
            return;
        }
        int num = arr[i];
        if(num == need ){
            need++;
            continue;
        }
        if(num > need){
            ans++;
            need++;
            continue;
        }
    }

    // int ans = index_should_be - index_is_at ;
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