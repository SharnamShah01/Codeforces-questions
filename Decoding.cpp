#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
 
    int n;
    cin>>n;

    string s;
    cin>>s;
    string ans;

    if(n%2 ==0){
        for(int i=(n/2)+1, j=0 ;j<n;j++){
            if(i%2 == 0){
                ans[j] = s[i];
                i--;
                }

            else{
                ans[j] = s[i];
                i++;
                
            }
        }
    }

    cout<<ans;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

        solve();
    
}