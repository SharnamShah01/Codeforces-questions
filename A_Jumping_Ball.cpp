#include <bits/stdc++.h>
using ll = long long int;
using namespace std;

#define fi(l, r) for (ll i = l; i < r; i++)
#define fj(l, r) for (ll j = l; j < r; j++)
#define in(n) ll n; cin >> n
#define inarr(arr,n) for (ll i = 0; i < n; i++) { cin >> arr[i]; }

void go_back(string s,ll &ans,ll index){
    // if(index <= 0){
    //     ans++;
    //     return;
    // }

    // if(s[index-1] == '<'){
    //     go_back(s,ans,index-1);
    // }
    // else{
    //     return;
    // }

    ll where = index;
    for(ll i=index;i>=0;i--){
        if(s[i] == '>'){
            break;
        }
        where--;
    }
    if(where < 0){
        ans++;
        return;
    }
    return;
}

void go_front(string s,ll &ans,ll index){
    // if(index >= s.size()-1){
    //     ans++;
    //     // cout<<ans<<endl;
    //     return;
    // }

    // if(s[index+1] == '>'){
    //     go_front(s,ans,index+1);
    // }
    // else{
    //     return;
    // }

    ll where = index;
    for(ll i=index+1;i<s.size();i++){
        if(s[i] == '<'){
            break;
        }
        where++;
    }
    if(where >= s.size()-1){
        ans++;
        return;
    }
    return;
}



void solve() {
    ll n;
    cin>>n;
    string s;
    cin>>s;
    // string check = s;
    // sort(check.begin(),check.end());

    // if(check == s){
    //     cout<<n<<endl;
    //     // cout<<"hi"<<endl;
    //     return;
    // }
    ll ans=0;
    if(s[0] == '<'){
        
        for(ll i=0;i<n;i++){
            if(s[i] == '<'){
                ans++;
            }
            else{
                break;
            }
            
        }

    }

    if(s[n-1] == '>'){
        
        for(ll i=n-1;i>=0;i--){
            if(s[i] == '>'){
                ans++;
            }
            else{
                break;
            }
        }

    }


    cout<<ans<<endl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
        solve();
    
}