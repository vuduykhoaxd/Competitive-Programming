#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll N;
    cin >> N;
    ll h[N+3] , dp[N+3];
    for (int i = 1 ; i<= N ; i++){
    	cin >> h[i];
	}
	dp[1] = 0;
	dp[2] = abs(h[1] - h[2]);
	for (int i = 3 ; i<= N ; i++){
		dp[i] = min( dp[i-1] + abs(h[i] - h[i-1]) , dp[i-2] + abs(h[i] - h[i-2]) );
	}
	cout << dp[N];
}