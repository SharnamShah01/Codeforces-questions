#include <bits/stdc++.h>
using ll = long long int;
using namespace std;

#define fi(l, r) for (ll i = l; i < r; i++)
#define fj(l, r) for (ll j = l; j < r; j++)
#define in(n) ll n; cin >> n
#define inarr(arr,n) for (ll i = 0; i < n; i++) { cin >> arr[i]; }

ll find_divider(ll num, vector<vector<ll>> &store, ll &same) {
    for (ll i = 2; i <= (num); i++) {
        if (num % i == 0) {
            vector<ll> tmp;
            if(store.empty() == false){
                
                for(ll j=0;j<store[store.size()-1].size();j++){
                    tmp.push_back(store[store.size()-1][j]);
                }
                
                tmp.push_back(i);
            }
            else{
                tmp.push_back(i);
                
            }
            // cout<<i<<" "<<num/i<<endl;
            store.push_back(tmp);
            if (num / i == i) {
                same = 1;
            }
            return num/i;
        }
    }
    // If no divider is found, num is prime
    same = 1;
    return num;
}

void solve() {
    ll n, k;
    cin >> n >> k;
    vector<vector<ll>> store;
    ll same = 0;
    ll num =n;

    if(k==1){
        cout<<n<<endl;
        return;
    }

    while (same != 1) {
        n = find_divider(n, store, same);

        if(store[store.size()-1].size() == k-1){
            ll multi=1;
            ll one_their=0;
            for (ll i = 0; i < k-1; i++) {
                multi = multi*store[store.size()-1][i];
                if(store[store.size()-1][i] == 1){
                    one_their =1;
                    break;
                }
            }
            multi = multi*n;
            if(n==1){
                one_their =1;

            }

            if(one_their ==1){
                cout<<-1<<endl;
                return;
            }

            if(multi == num ){
                for (ll i = 0; i < k-1; i++) {
                    cout << store[store.size()-1][i] << " " ;
        
                }
                cout<<n;
                return;
            }
            else{
                cout<<-1<<endl;
                return;
            }
        }
    }

    if (store.size() < k) {
        cout << -1 << endl;
        return;
    }

    ll multi=1;
    ll one =0;
            for (ll i = 0; i < k-1; i++) {
                multi = multi*store[store.size()-1][i];
                if(store[store.size()-1][i] == 1){
                    one =1;
                }
            }

            multi = multi*n;
            if(n == 1){
                one =1;
            }

            if(multi == num && store.size()>k){
            for (ll i = 0; i < k-1; i++) {
                cout << store[store.size()-1][i] << " " ;
        
            }
            cout<<n;
            return;
            }
            else{
                cout<<-1<<endl;
                return;
            }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}
