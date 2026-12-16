#include <bits/stdc++.h>
#define ll long long
#define MAX 100002
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll N;
    cin >> N;
	vector<ll> best[4];
	best[1].push_back(0);
	best[2].push_back(0);
	best[3].push_back(0);
	for (ll i = 1 ; i<= N ; i++){
		ll A,B,C;
		cin >> A >> B >> C;
		best[1].push_back(max(best[2][i-1] , best[3][i-1] ) + A);
		best[2].push_back(max(best[1][i-1] , best[3][i-1] ) + B);
		best[3].push_back(max(best[2][i-1] , best[1][i-1] ) + C);
	}
	cout << max({best[1][N] , best[2][N] , best[3][N]});
}