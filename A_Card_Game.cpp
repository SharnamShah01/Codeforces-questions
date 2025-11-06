#include <bits/stdc++.h>
using ll = long long int;
using namespace std;

#define fi(l, r) for (ll i = l; i < r; i++)
#define fj(l, r) for (ll j = l; j < r; j++)
#define in(n) ll n; cin >> n
#define inarr(arr,n) for (ll i = 0; i < n; i++) { cin >> arr[i]; }

bool rank_greater(string f, string s){
    vector<char> rank = {'6', '7', '8', '9', 'T', 'J', 'Q', 'K', 'A'};
    ll index1, index2;

    for(ll i=0;i<rank.size();i++){
        if(rank[i] == f[0]){
            index1 = i;
            break;
        }
    }

    for(ll i=0;i<rank.size();i++){
        if(rank[i] == s[0]){
            index2 = i;
            break;
        }
    }

    if(index1 > index2){
        return  true;
    }
    return false;
}

void solve() {
    char trump;
    cin>>trump;
    string f,s;
    cin>>f>>s;

    if(f[1] == trump && s[1] != trump){
        cout<<"YES"<<endl;
        return;
    }

    else if(f[1] != trump && s[1] == trump){
        cout<<"NO"<<endl;
        return;
    }

    else if(f[1] == s[1]){
        if(rank_greater(f,s)){
            cout<<"YES"<<endl;
            return;
        }
        cout<<"NO"<<endl;
        return;

    }

    cout<<"NO"<<endl;


}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

   
        solve();
    
}