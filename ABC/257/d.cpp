#include <bits/stdc++.h>
using namespace std;

#pragma GCC target("avx")
#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
struct Fast {Fast() {std::cin.tie(0); ios::sync_with_stdio(false);}} fast;

using ull = unsigned long long;
using ll = long long;
using ld = long double;
const ll MOD=1000000007;
const ld EPS=1e-14;
const int INF=1e+9;
const ll LINF=1e+18;
// pair
using pii = pair<int, int>;
// vector
using vi = vector<int>;
using vl = vector<long>;
using vll = vector<ll>;
using vvi = vector<vi>;
using vvl = vector<vl>;
using vvll = vector<vll>;
using vs = vector<string>;
using vpii = vector<pii>;
using vb = vector<bool>;
using vvb = vector<vb>;
// unordered set
using usi = unordered_set<int>;
using usll = unordered_set<ll>;
using uss = unordered_set<string>;

#define pb push_back
#define mp make_pair
#define um unordered_map
#define YESNO(bool) if(bool){cout<<"YES"<<endl;}else{cout<<"NO"<<endl;}
#define yesno(bool) if(bool){cout<<"yes"<<endl;}else{cout<<"no"<<endl;}
#define YesNo(bool) if(bool){cout<<"Yes"<<endl;}else{cout<<"No"<<endl;}
#define all(v) v.begin(),v.end()
#define rall(v) v.rbegin(),v.rend()
#define UNIQUE(v) v.erase( unique(v.begin(), v.end()), v.end() );
#define itn int
#define stirng string

/* REP macro */
#define reps(i, a, n) for (ll i = (a); i < (ll)(n); ++i)
#define rep(i, n) reps(i, 0, n)
#define rrep(i, n) reps(i, 1, n + 1)
#define repd(i,n) for(ll i=n-1;i>=0;i--)
#define rrepd(i,n) for(ll i=n;i>=1;i--)

/* debug */
// 標準エラー出力を含む提出はrejectされる場合もあるので注意
#define debug(x) cerr << "\033[33m(line:" << __LINE__ << ") " << #x << ": " << x << "\033[m" << endl;

/* func */
inline int in_int() {int x; cin >> x; return x;}
inline ll in_ll() {ll x; cin >> x; return x;}
inline double in_double() {{double x; cin >> x; return x;}}
inline string in_str() {string x; cin >> x; return x;}
inline int ctoi(char c) {return c - '0';}
// vector_finder: (arg)elementを vectorの先頭から(arg)search_lengthまで先頭から検索し、boolを返す
// (arg)search_length: 走査するベクトル長の上限(先頭から何要素目までを検索対象とするか、1始まりで)
template <typename T> inline bool vector_finder(std::vector<T> vec, T element, unsigned int search_length) {
    auto itr = std::find(vec.begin(), vec.end(), element);
    size_t index = std::distance( vec.begin(), itr );
    if (index == vec.size() || index >= search_length) {return false;} else {return true;}
}
template <typename T> inline void print(const vector<T>& v, string s = " ")
    {rep(i, v.size()) cout << v[i] << (i != (ll)v.size() - 1 ? s : "\n");}
template <typename T, typename S> inline void print(const pair<T, S>& p)
    {cout << p.first << " " << p.second << endl;}
template <typename T> inline void print(const T& x) {cout << x << "\n";}
template <typename T, typename S> inline void print(const vector<pair<T, S>>& v)
    {for (auto&& p : v) print(p);}
template <typename T, typename S> inline void print(const map<T, S>& m)
    {for (auto&& p : m) print(p);}
inline void dprint(const double& d,ll n = 10){cout << fixed << setprecision(n) << d << endl;}
// 第一引数と第二引数を比較し、第一引数(a)をより大きい/小さい値に上書き
template <typename T> inline bool chmin(T& a, const T& b) {bool compare = a > b; if (a > b) a = b; return compare;}
template <typename T> inline bool chmax(T& a, const T& b) {bool compare = a < b; if (a < b) a = b; return compare;}
ll N;
vll x,y,P;
bool judge(ll S){
    //print(S);

    vvll G(N);
    rep(i,N)reps(j,i+1,N){
        if(abs(x[i]-x[j])+abs(y[i]-y[j])<=S*P[i]) G[i].pb(j);
        if(abs(x[i]-x[j])+abs(y[i]-y[j])<=S*P[j]) G[j].pb(i);
    }


    // rep(i,N){
    //     cout<<i<<":";
    //     print(G[i],",");
    //     if(G[i].size()==0) cout<<'\n';
    // }

    rep(i,N){
        queue<ll> que;
        vll dist(N,-1);
        que.push(i);
        dist[i]=0;

        while(!que.empty()){
            ll v=que.front();
            que.pop();
            for(const ll& j:G[v]){
                if(dist[j]>-1) continue;
                que.push(j);
                dist[j]=dist[v]+1;
            }
        }
        if(all_of(all(dist),[](const ll& a){return a>-1;})){
            return true;
        }
    }
    return false;
}
int main(){
    cin>>N;
    x.resize(N);
    y.resize(N);
    P.resize(N);
    rep(i,N) cin>>x[i]>>y[i]>>P[i];

    // めぐる式二分探索
    // (ng, ok] or [ok, ng)
    // 条件を満たす最小(最大)のindex okと
    // 条件を満たさない最大(最小)のindex ngを探索する
    ll ok = 4e9;  // 条件を満たすindex
    ll ng = -1;   // 条件を満たさないindex
    while (abs(ok - ng) > 1) {
        ll mid = (ok + ng) / 2;
        if (judge(mid))
            ok = mid;
        else
            ng = mid;
    }
    print(ok);
}