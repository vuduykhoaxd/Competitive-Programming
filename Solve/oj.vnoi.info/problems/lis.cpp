#include <iostream>
#include <vector>
#define ll long long
using namespace std;

int main(){
    ios_base::sync_with_stdio(0);cin.tie(0);
    ll n; cin >>n;
    vector<ll> lis;
    for (int i = 0 ; i< n ; i++){
        ll x; cin >> x;
        auto it = lower_bound(lis.begin() , lis.end() , x);
        if (it == lis.end()) lis.push_back(x);
        else *it = x;
    }
    cout << lis.size();
}