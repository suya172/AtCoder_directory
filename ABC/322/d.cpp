#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using namespace atcoder;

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
using pll = pair<ll,ll>;
// vector
using vi = vector<int>;
using vl = vector<long>;
using vll = vector<ll>;
using vvi = vector<vi>;
using vvl = vector<vl>;
using vvll = vector<vll>;
using vs = vector<string>;
using vpii = vector<pii>;
using vpll = vector<pll>;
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
#define pritn print

#define one 1
#define two 2
#define three 3
#define four 4
/* REP macro */
#define reps(i, a, n) for (ll i = (a); i < (ll)(n); ++i)
#define rep(i, n) reps(i, 0, n)
#define rrep(i, n) reps(i, 1, n + 1)
#define repd(i,n) for(ll i=n-1;i>=0;i--)
#define rrepd(i,n) for(ll i=n;i>=1;i--)
#define repv(i,v) for(const auto& i:v)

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

template <typename T> inline int lb_itr(vector<T> v,T a){return lower_bound(all(v),a)-v.begin();}
template <typename T> inline int ub_itr(vector<T> v,T a){return upper_bound(all(v),a)-v.begin();}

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

int main(){
    ll cnt=0;
    vector<vpll> V(3);
    vpll A(3,{4,4}),B(3,{-1,-1});//Aが左上、Bが右下
    rep(i,3){
        rep(j,4)rep(k,4){
            char c; cin>>c;
            if(c=='#'){
                cnt++;
                chmin(A[i].first,j);
                chmin(A[i].second,k);
                chmax(B[i].first,j);
                chmax(B[i].second,k);
                V[i].pb({j,k});
            }
        }
    }
    if(cnt!=16){
        print("No");
        return 0;
    }

    // rep(i,3){
    //     print(A[i]);
    //     print(B[i]);
    // }

    auto R=[](const ll& h,const ll& w,const ll& i){
        if(i==0) return mp(h,w);
        if(i==1) return mp(3-w,h);
        if(i==2) return mp(3-h,3-w);
        if(i==3) return mp(w,3-h);
    };
    reps(h0,A[0].first*-1,4-B[0].first)reps(h1,A[1].first*-1,4-B[1].first)reps(h2,A[2].first*-1,4-B[2].first)reps(w0,A[0].second*-1,4-B[0].second)reps(w1,A[1].second*-1,4-B[1].second)reps(w2,A[2].second*-1,4-B[2].second)rep(r0,4)rep(r1,4)rep(r2,4){
        vll h={h0,h1,h2},w={w0,w1,w2},r={r0,r1,r2};
        vvll G(4,vll(4,0));
        bool ok=true;
        rep(i,3){
            for(auto p:V[i]){
                p.first+=h[i];
                p.second+=w[i];
                p=R(p.first,p.second,r[i]);
                ll a=p.first,b=p.second;
                G[a][b]++;
                if(G[a][b]>1){
                    ok=false;
                    break;
                }
            }
            if(!ok) break;
        }
        if(ok){
            print("Yes");
            return 0;
        }
    }
    print("No");
}