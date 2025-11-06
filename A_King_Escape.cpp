#include <bits/stdc++.h>
using ll = long long int;
using namespace std;
ll N=0;

#define fi(l, r) for (ll i = l; i < r; i++)
#define fj(l, r) for (ll j = l; j < r; j++)
#define in(n) ll n; cin >> n
#define inarr(arr,n) for (ll i = 0; i < n; i++) { cin >> arr[i]; }

bool can_go_left(ll &kx, ll qx, ll qy, ll &ky, ll rx,ll ry){
    ll tmp = kx-1;
    if(rx < kx && tmp != qx  && ((qx+qy) != (tmp+ky)) && ((qx-qy) != (tmp-ky))  && tmp>=1){
        kx = tmp;
        return true;
    }
    return false;
}

bool can_go_right(ll &kx, ll qx, ll qy, ll &ky, ll rx,ll ry){
    ll tmp = kx+1;
    if(rx > kx && tmp != qx && ((qx+qy) != (tmp+ky)) && ((qx-qy) != (tmp-ky)) && tmp <=N){
        kx = tmp;
        return true;
    }
    return false;
}

bool can_go_up(ll &kx, ll qx, ll qy, ll &ky, ll rx, ll ry){
    ll tmp = ky+1;
    if(ry>ky && tmp != qy  && ((qx+qy) != (tmp+kx)) && ((qx-qy) != (tmp-kx)) && tmp<=N){
        ky = tmp;
        return true;
    }
    return false;

}

bool can_go_down(ll &kx, ll qx, ll qy, ll &ky, ll rx, ll ry){
    ll tmp = ky-1;
    if(ry<ky && tmp != qy  && ((qx+qy) != (tmp+kx)) && ((qx-qy) != (tmp-kx)) && tmp >=1){
        ky = tmp;
        return true;
    }
    return false;
}

bool can_go_diagonal_up_right(ll &kx, ll qx, ll qy, ll &ky, ll rx, ll ry){
    ll tmpx = kx+1;
    ll tmpy = ky+1;
    if(rx >= kx && ry >= ky && tmpx<=N && tmpy<=N){
        kx = tmpx;
        ky =tmpy;
        return true;
    }
    return false;
}

bool can_go_diagonal_up_left(ll &kx, ll qx, ll qy, ll &ky, ll rx, ll ry){
    ll tmpx = kx-1;
    ll tmpy = ky+1;
    if((rx <= kx && ry >= ky) && tmpx>=1 && tmpy>=1){
        kx = tmpx;
        ky =tmpy;
        return true;
    }
    return false;
}

bool can_go_diagonal_down_right(ll &kx, ll qx, ll qy, ll &ky, ll rx, ll ry){
    ll tmpx = kx+1;
    ll tmpy = ky-1;
    if(rx >= kx && ry <= ky && tmpx <= N && tmpy >=1){
        kx = tmpx;
        ky =tmpy;
        return true;
    }
    return false;
}

bool can_go_diagonal_down_left(ll &kx, ll qx, ll qy, ll &ky, ll rx, ll ry){
    ll tmpx = kx-1;
    ll tmpy = ky-1;
    if(rx <= kx && ry <= ky && tmpx>=1 && tmpy<=N){
        kx = tmpx;
        ky =tmpy;
        return true;
    }
    return false;
}










void solve() {
    ll n;
    cin>>n;
    N=n;
    ll qx,qy,kx,ky,rx,ry;
    cin>>qx>>qy>>kx>>ky>>rx>>ry;


    while(1){

        if(kx<1 || kx>n || ky<1 || ky>n || kx == qx || ky == qy){
            //cout<<kx<<" "<<ky<<endl;
            cout<<"NO"<<endl;
            return;
        }
        if(kx == rx && ky == ry){
           //cout<<kx<<" "<<ky<<endl;
           cout<<"YES"<<endl;
            return;
        }
        if(can_go_left(kx,qx,qy,ky,rx,ry)){
            //cout<<"left"<<endl<<kx<<" "<<ky<<endl;
            continue;
        }
        else if(can_go_right(kx,qx,qy,ky,rx,ry)){
            //cout<<"right"<<endl<<kx<<" "<<ky<<endl;
            continue;
        }
        else if(can_go_up(kx,qx,qy,ky,rx,ry)){
            //cout<<"up"<<endl<<kx<<" "<<ky<<endl;
            continue;
        }
        else if(can_go_down(kx,qx,qy,ky,rx,ry)){
            //cout<<"down"<<endl<<kx<<" "<<ky<<endl;
            continue;
        }
        else if(can_go_diagonal_up_left(kx,qx,qy,ky,rx,ry)){
            //cout<<"diag up left"<<endl<<kx<<" "<<ky<<endl;
            continue;
        }
        else if(can_go_diagonal_down_left(kx,qx,qy,ky,rx,ry)){
            //cout<<"dia down left"<<endl<<kx<<" "<<ky<<endl;
            continue;
        }
        else if(can_go_diagonal_down_right(kx,qx,qy,ky,rx,ry)){
            //cout<<"diag down right"<<endl<<kx<<" "<<ky<<endl;
            continue;
        }
        else if(can_go_diagonal_up_right(kx,qx,qy,ky,rx,ry)){
            //cout<<"diag up right"<<endl<<kx<<" "<<ky<<endl;
            continue;
        }
        
        cout<<"NO"<<endl;
        return;
        
    }

    cout<<"YES"<<endl;
    return;

}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);


        solve();

}