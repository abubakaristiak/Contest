/*
||-----------------------------------||
||        Abu Bakar Istiak           ||
||       DUET, Dept. of CSE          ||
||    abubakar119147@gmail.com       ||
||-----------------------------------||
*/
#include<bits/stdc++.h>
#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;

#define ll long long
#define ull unsigned long long
#define pi pair<ll, ll>
#define vi vector<ll>
#define vpi vector<pi>
#define pb push_back
#define endl "\n"
#define sp " "
#define yes cout << "YES\n"
#define no cout << "NO\n"
#define cyes cout << "Yes\n"
#define cno cout << "No\n"
#define sz(x) (ll)(x).size()
#define minus cout << -1 << endl
#define zero cout << 0 << endl
#define MAX 100000
#define MOD 998244353
#define afor(i,a,b) for (ll i = (a); i < (b); ++i)
#define rfor(i,a,b) for (ll i = (a); i >= (b); --i)
#define asort(v) sort((v).begin(), (v).end())
#define rsort(v) sort((v).begin(), (v).end(), greater<>())
#define fast() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

template <typename T>
using pbds = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;


void solve() {
    int n; cin >> n;
    string a,b; cin >> a >> b;

    if(a==b){
        cout << 0 << endl;
        return;
    }

    string tmp1=a;
    int ans1=-1;
    for(int i=1; i<n; i++){
        rotate(tmp1.begin(), tmp1.begin()+1, tmp1.end());
        if(tmp1==b){
            ans1=i;
            break;
        }
    }
    
    string tmp2=a;
    int ans2=-1;
    for(int i=1; i<n; i++){
        rotate(tmp2.begin(), tmp2.end()-1, tmp2.end());
        if(tmp2==b){
            ans2=i;
            break;
        }
    }
    if(ans1==-1) cout << ans2 << endl;
    else if(ans2==-1) cout << ans1 << endl;
    else cout << min(ans1, ans2) << endl;
}


int main() {
    fast();
    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;

    // Alhamdulillah
}