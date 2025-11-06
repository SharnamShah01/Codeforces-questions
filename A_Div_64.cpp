#include <bits/stdc++.h>
using ll = long long int;
using namespace std;

#define fi(l, r) for (ll i = l; i < r; i++)
#define fj(l, r) for (ll j = l; j < r; j++)
#define in(n) ll n; cin >> n
#define inarr(arr,n) for (ll i = 0; i < n; i++) { cin >> arr[i]; }

ll to_decimal(string s){
    ll num=0;
    for(ll i=0;i<s.size();i++){
        if(s[i] == '1'){
            num =  num + pow(2,i);
        }
    }
    return num;
}

void solve() {
    string str;
    cin>>str;
    
    
    for( ll i=0;i<str.size();i++){
        if(str[i] == '1'){
            ll cnt =0;
            for(ll j=i;j<str.size();j++){
                if(str[j] == '0'){
                    cnt++;
                }
            }
            if(cnt>=6){
                cout<<"yes"<<endl;
                return;
            }
        }
    }
    
    
    cout<<"no"<<endl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

   
        solve();
    
}