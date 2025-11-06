#include <bits/stdc++.h>
using ll = long long int;
using namespace std;

#define fi(l, r) for (ll i = l; i < r; i++)
#define fj(l, r) for (ll j = l; j < r; j++)
#define in(n) ll n; cin >> n
#define inarr(arr,n) for (ll i = 0; i < n; i++) { cin >> arr[i]; }

void print(vector<char> v){
    for(ll i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}

bool is_key_there(vector<pair<char,ll>> &keys, char key_for){
    char m = tolower(key_for);
    // cout<<"seeing for: "<<m<<endl;;
    for(ll i=0;i<keys.size();i++){
        if(keys[i].first == m && keys[i].second >0){
            // cout<<"BEFORE: ";
            // print(keys);
            keys[i].second--;
            if(keys[i].second <0){
                keys[i].second =0;
            }
            // cout<<"AFTER: ";
            // print(keys); 
            return true;
        }
    }
    return false;
}

void is_inserted(vector<pair<char,ll>> &p, char t){
    for(ll i=0;i<p.size();i++){
        if(p[i].first == t){
            p[i].second++;
            return;
        }
    }
    p.push_back(make_pair(t,1));
}

void solve() {
    ll n;
    cin>>n;
    string s;
    cin>>s;
    vector<pair<char,ll>> keys;
    ll need_to_buy =0;
    map<char,ll> key;

    for(ll i=0;i<s.size();i++){
        if(i%2==0){
            is_inserted(keys,s[i]);
        }
        else{
           if(is_key_there(keys,s[i]) == false){
                need_to_buy++;
           }
        }
    }

    cout<<need_to_buy<<endl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

        solve();
    
}