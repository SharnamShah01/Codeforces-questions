#include <bits/stdc++.h>
using ll = long long int;
using namespace std;

#define fi(l, r) for (ll i = l; i < r; i++)
#define fj(l, r) for (ll j = l; j < r; j++)
#define in(n) ll n; cin >> n
#define inarr(arr,n) for (ll i = 0; i < n; i++) { cin >> arr[i]; }

void solve() {
    long double a,b,c;
    cin>>a>>b>>c;
    // a = abs(a);
    // b = abs(b);
    // c=  abs(c);
    long double n,N;
    n = ((b-a)/c) +1;
    N = ((b-1)/(c*(-1))) +1;
    if(a==b){
        cout<<"YES"<<endl;
        return;
    }
    else if(a!=b && c==0){
        cout<<"NO"<<endl;
        return;
    }


        if(floor(n) == ceil(n) && n>=1){
            cout<<"YES"<<endl;
            return;
        }
        cout<<"NO"<<endl;
        return;
    
    

}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
        solve();
    
}