#include <bits/stdc++.h>
using ll = long long int;
using namespace std;

#define fi(l, r) for (ll i = l; i < r; i++)
#define fj(l, r) for (ll j = l; j < r; j++)
#define in(n) ll n; cin >> n
#define inarr(arr,n) for (ll i = 0; i < n; i++) { cin >> arr[i]; }

void solve() {
    string s;
    cin>>s;
    ll cnt_7=0;
    ll cnt_4=0;
    for(ll i=0;i<s.size();i++){
        if(s[i] == '4'){
            cnt_4++;
        }
        else if(s[i] == '7'){
            cnt_7++;
        }
    }

    if(cnt_7>cnt_4){
        cout<<7<<endl;
        return;
    }
    else if(cnt_4>cnt_7){
        cout<<4<<endl;
        return;
    }
    else if(cnt_4 == 0 && cnt_7 == 0){
        cout<<-1<<endl;
        return;
    }

    else{
        cout<<4<<endl;
        return;
    }

    
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

   
        solve();
    
}