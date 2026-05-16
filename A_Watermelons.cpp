#include <bits/stdc++.h>
using namespace std;
 
void solve();
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t=1;
    while(t--){
        solve();
    }
    return 0;
}
 
void solve(){
    int n; cin>>n;
    if(n<=2){
        cout<<"NO";
        return;
    }
    if((n&1)==0){cout<<"YES"; return;}
    cout<<"NO";
}
