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
    set<int> s;
    for(int i=0;i<n;i++){
        int x; cin>>x;
        s.insert(x);
    }
    int ans=1;
    while(s.count(ans)) ans++;
    cout<<ans;
}

