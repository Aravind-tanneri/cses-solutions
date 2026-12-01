#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using ld = long double;
using pii = pair<int,int>;
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()
#define M 1000000007LL

void solve() {
    ll n;
    cin >> n;
    
    cout<<n<<' ';
    while(n!=1){
        if(n%2)n=n*3+1;
        else n=n/2;
        cout<<n<<' ';
    }


}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}