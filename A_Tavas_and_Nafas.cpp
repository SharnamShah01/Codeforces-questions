#include <bits/stdc++.h>
using ll = long long int;
using namespace std;

#define fi(l, r) for (ll i = l; i < r; i++)
#define fj(l, r) for (ll j = l; j < r; j++)
#define in(n) ll n; cin >> n
#define inarr(arr,n) for (ll i = 0; i < n; i++) { cin >> arr[i]; }

void print_basic_number(ll num){
    vector<string> numbers = {"zero","one","two","three","four","five","six","seven","eight","nine","ten","eleven","twelve","thirteen","fourteen","fifteen","sixteen","seventeen","eighteen","nineteen","twenty"};//,"thirty","forty","fifty","sixty","seventy","eighty","ninety"};
    for(ll i=0;i<=20;i++){
        if(num == i){
            cout<<numbers[i]<<endl;
            return;
        }
    }
}

void print_adv(ll num){
    string N = to_string(num);
    ll n = ll(N[0] -'0');
    // cout<<"n[0] is: "<<n[0]<<endl;
    vector<string> the_ies = {"twenty","thirty","forty","fifty","sixty","seventy","eighty","ninety"};
    for(ll i=0;i<the_ies.size();i++){
        if(n == i+2){ 
            cout<<the_ies[i];
        }
    }
    
    ll tmp = ll(N[1] - '0');
    if(tmp != 0){
        cout<<'-';
        print_basic_number(tmp);
    }
}


void solve() {
    ll num;
    cin>>num;

    if(num<=20 && num>=0){
        print_basic_number(num);
    }
    else{
        if(num>=21 && num<=99){
            print_adv(num);
        }
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);


        solve();
    
}