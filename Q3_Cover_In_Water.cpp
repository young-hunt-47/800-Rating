#include<bits/stdc++.h>
using namespace std;

#define ll long long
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
    ll n;
    cin>>n;

    string s; 
    cin >> s;
    ll dotcnt = count(s.begin(), s.end(), '.');

    if(dotcnt == 0){
        cout<<"0"<<endl;
        return;
    }

    string substr = "...";
    if(s.find(substr) != string::npos){
        cout<<"2"<<endl;
        return;
    }
    else{
        cout<<dotcnt<<endl;
        return;
    }

    /*long long int ans=0,c=0;
    for(int i=0; i<n; i++){
        if(s[i] == '.'){
            c++;
        }
        if(s[i] == '#' || (i == n-1 && s[i] == '.')){
            if(c>=3){
                ans=2;
                break;
            }
            else{
                ans+=c;
            }
            c=0;
        }
    }

    ll ans = 0;*/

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