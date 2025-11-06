#include <bits/stdc++.h>
using ll = long long int;
using namespace std;

#define fi(l, r) for (ll i = l; i < r; i++)
#define fj(l, r) for (ll j = l; j < r; j++)
#define in(n) ll n; cin >> n
#define inarr(arr,n) for (ll i = 0; i < n; i++) { cin >> arr[i]; }

void print_v(vector<ll> v){
    for(ll i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}

void solve() {
    ll n;
    set<ll> t;
    cin>>n;
    vector<ll> g;
    for(ll i=0;i<n;i++){
        ll tmp;
        cin>>tmp;
        t.insert(tmp);
        g.push_back(tmp);
    }


    if(t.size() != 2){
        cout<<"NO"<<endl;
        return;
    }
    if(t.size()%2 == 0){
        vector<ll> times;
        sort(g.begin(),g.end());
        ll cnt=1;
        for(ll i=0;i<g.size();i++){
            if(g[i] != g[i+1]){
                times.push_back(cnt);
                cnt =1;
                continue;
            }
            cnt++;
        }
        sort(times.begin(),times.end());
        // cout<<"time is: ";
        // print_v(times);
        ll odd=0;
        ll even=0;
        for(ll i=0;i<times.size();i++){
            if(i%2==0){
                odd += times[i];
            }
            else{
                even += times[i];
            }
        }
        if(odd != even){
            cout<<"NO"<<endl;
            return;
        }
        cout<<"YES"<<endl;
        for(auto it = t.begin();it != t.end();++it){
            cout<<*it<<" ";
        }
        cout<<endl;
        return;
    }
    cout<<"NO"<<endl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
        solve();
    
}