#include <bits/stdc++.h>
using namespace std;

int main() {
	long long n; cin>>n;
	vector<long long> a(n);
	long long sum = 0;
	for(int i=0;i<n;i++){
		cin>>a[i];
		sum+=a[i];
	}
	long long t_sum = n*(n+1)/2;
	cout<<t_sum - sum;
}
