#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll N, K;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin >> N >> K;
    ll h[N+3];
    ll dp[N+3];
    for (ll i = 1 ; i<=N ; i++) cin >> h[i];
    dp[1] = 0;
    for (ll i = 2 ; i<=N ; i++){
    	dp[i] = LLONG_MAX;
    	for (ll j = 1 ; j <= min(i-1,K) ; j++){
    		dp[i] = min(dp[i] , dp[i-j] + abs(h[i] - h[i-j]));
		}
	}
	cout << dp[N];
}