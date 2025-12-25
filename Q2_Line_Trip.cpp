#include<bits/stdc++.h>
using namespace std;

#define ll long long
// #define max std::max
#define ull unsigned long long
#define mapi map<long long>
#define mapc map<char, int>
#define veci vector<long long>
#define vecchar vector<char>
#define sorting(arr) sort(arr.begin(), arr.end());
#define sortrev(arr) sort(arr.begin(), arr.end(), greater<int>());
#define vvival(m, n, val) vector<vector<int>> arr(m, vector<int>(n, val))
#define vvi(m, n) vector<vector<int>> arr(m, vector<int>(n))
#define vvecchar vector<vector<char>>
#define ppc(x) __builtin_popcountll(abs((ll)x))
#define forn(i, a, n) for(long long i=a; i<n; i++)
#define forn1(i,n) for(long long i=1; i<=n; i++)
#define fornr(n, i) for(long long i=n-1; i>=0; i--)
#define POOKIE ios_base::sync_with_stdio(false); cin.tie(nullptr);
#define Ceil (x/y) = x+y-1/y

bool isPrime(ll num) {
    if (num <= 1) return false;
    if (num <= 3) return true;
    if (num % 2 == 0 || num % 3 == 0) return false;
    for (ll i = 5; i * i <= num; i += 6) {
        if (num % i == 0 || num % (i + 2) == 0) return false;
    }
    return true;
}



void JUGAAD(){
    int n,x;
    cin>>n>>x;

    veci v(n);
    forn(i, 0, n) cin>>v[i];

    ll ans = v[0];
    forn(i, 0, n){
        if(i==n-1){
            ans= max(ans,2*(x-v[n-1]));
        }
        if(i+1 < n && (v[i+1]-v[i])>ans){
            ans=max(v[i+1]-v[i],ans);
        }
    }
    cout<<ans<<endl;

}

int main(){
    POOKIE
    ll t;
    cin>>t;

    while(t--){
        JUGAAD();
    }
    return 0;
}