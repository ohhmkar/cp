#include <bits/stdc++.h>
using namespace std;
 
void solve();
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}
 
void solve(){
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++){cin>>a[i];}
    for(int i=0;i<n-1;i++){
        int x = abs(a[i]-a[i+1]);
        if(x!=5 && x!=7){
            cout<<"NO"<<"\n";
            return;
        }
    }
    cout<<"YES"<<"\n";
}
