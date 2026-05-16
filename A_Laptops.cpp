#include <bits/stdc++.h>
using namespace std;

void solve();

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t = 1;
    while(t--){
        solve();
    }
    return 0;
}

void solve(){
    int n;
    cin >> n;

    vector<pair<int,int>> laptops(n);

    for(int i = 0; i < n; i++){
        cin >> laptops[i].first >> laptops[i].second;
    }

    sort(laptops.begin(), laptops.end());

    for(int i = 1; i < n; i++){
        if(laptops[i].second < laptops[i-1].second){
            cout << "Happy Alex\n";
            return;
        }
    }

    cout << "Poor Alex\n";
}  























  VISUAL  A_Simons_and_Making_It_Beautiful.cpp                                                                                                                             󰉋  cf                   2p   26/2
                                                                                                                                                                                                          2
