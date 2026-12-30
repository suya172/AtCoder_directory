#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using namespace atcoder;

#pragma GCC target("avx")
#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")

using ull = unsigned long long;
using ll = long long;
using ld = long double;
const ld EPS=1e-14;
const int INF = 1001001001; // 1e+9
const ll LINF = 1001001001001001001; // 1e+18
// pair
using pii = pair<int, int>;
using pll = pair<ll,ll>;
// vector
using vi = vector<int>;
using vvi = vector<vi>;
using vvvi = vector<vvi>;
using vl = vector<long>;
using vvl = vector<vl>;
using vll = vector<ll>;
using vvll = vector<vll>;
using vvvll = vector<vvll>;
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
#define SUM(v) accumulate(all(v),0LL) 
#define MIN(v) *min_element(all(v))
#define MAX(v) *max_element(all(v))
#define SORT(v) sort(all(v));
#define REV(v) reverse(all(v));
#define SIZ(v) int(v.size());
#define pf push_front
#define pb push_back
#define ef emplace_front
#define eb emplace_back
#define ppf pop_front
#define ppb pop_back
#ifdef __LOCAL
#define debug(...) { cout << #__VA_ARGS__; cout << ": "; print(__VA_ARGS__); cout << flush; }
#else
#define debug(...) void(0);
#endif
#define UNIQUE(v) v.erase( unique(v.begin(), v.end()), v.end() );
#define itn int
#define stirng string
#define pritn print

// キーボードの1~4キーが壊れた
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

/* func */
inline int ctoi(char c) {return c - '0';}
template <typename T> inline int lb_itr(vector<T> v,T a){return lower_bound(all(v),a)-v.begin();}
template <typename T> inline int ub_itr(vector<T> v,T a){return upper_bound(all(v),a)-v.begin();}

// 第一引数と第二引数を比較し、第一引数(a)をより大きい/小さい値に上書き
template <typename T> inline bool chmin(T& a, const T& b) {bool compare = a > b; if (a > b) a = b; return compare;}
template <typename T> inline bool chmax(T& a, const T& b) {bool compare = a < b; if (a < b) a = b; return compare;}

void Main();
int main() {std::cin.tie(nullptr);std::ios_base::sync_with_stdio(false);std::cout << std::fixed << std::setprecision(15);Main();return 0;}

//標準出力
template <typename T1, typename T2>
ostream &operator<<(ostream &os, const pair<T1, T2> &p) { os << "(" << p.first << "," << p.second << ")"; return os; }
template <typename T1, typename T2>
istream &operator>>(istream &is, pair<T1, T2> &p) { is >> p.first >> p.second; return is; }
template <typename T>
ostream &operator<<(ostream &os, const vector<T> &v) { for (int i = 0; i < (int)v.size(); i++) { os << v[i] << (i + 1 != (int)v.size() ? " ": "");}return os;}
template <typename T>
ostream &operator<<(ostream &os, const vector<vector<T>> &v) { for (int i = 0; i < (int)v.size(); i++) { os << v[i] << endl;} return os;}
template <typename T>
ostream &operator<<(ostream &os, const vector<vector<vector<T>>> &v) { for (int i = 0; i < (int)v.size(); i++) { os << "i = " << i << endl; os << v[i];}return os;}
template <typename T>
istream &operator>>(istream &is, vector<T> &v) { for (T &in : v) is >> in; return is; }
template <typename T, typename S>
ostream &operator<<(ostream &os, const map<T, S> &mp) { for (auto &[key, val] : mp) { os << key << ":" << val << " ";} return os;}
template <typename T>
ostream &operator<<(ostream &os, const set<T> &st) { auto itr = st.begin(); for (int i = 0; i < (int)st.size(); i++) {os << *itr << (i + 1 != (int)st.size() ? " ": "");itr++;}return os;}
template <typename T>
ostream &operator<<(ostream &os, const multiset<T> &st){ auto itr = st.begin(); for (int i = 0; i < (int)st.size(); i++) { os << *itr << (i + 1 != (int)st.size() ? " ": "");itr++;}return os;}
template <typename T>
ostream &operator<<(ostream &os, queue<T> q){ while (q.size()) { os << q.front() << " ";q.pop(); }return os;}
template <typename T>
ostream &operator<<(ostream &os, deque<T> q) { while (q.size()) { os << q.front() << " "; q.pop_front();} return os;}
template <typename T>
ostream &operator<<(ostream &os, stack<T> st) { while (st.size()){ os << st.top() << " "; st.pop();} return os;}
template <class T, class Container, class Compare>
ostream &operator<<(ostream &os, priority_queue<T, Container, Compare> pq) { while (pq.size()) {os << pq.top() << " ";pq.pop();}return os;}
template <typename T> inline void print(const T& a){cout << a << '\n';return;}
#define priturn(i) print(i);return;
/*
OK、ACゲット。
                  ∧＿∧
       ∧＿∧   （´<_`   ）  流石だよな俺ら。
      （  ´_ゝ`）  /     ⌒i
     ／      ＼         |  |
____/       /￣￣￣￣/  |
___(__ﾆつ/   FMV   / .| .|________
       ＼/_______/  （u  ⊃
           ｶﾞｶﾞｶﾞｶﾞ・・・・
--------------------------------------------------------
*/
struct nekoset {
private:
  std::set<std::pair<int, int>> s;

public:
  nekoset() {
    s.emplace(INT_MIN, INT_MIN);
    s.emplace(INT_MAX, INT_MAX);
  }

  bool contains(int x) const {
    auto it = std::prev(s.lower_bound(std::make_pair(x+1, x+1)));
    auto [l, u] = *it;
    return l <= x && x <= u;
  }

  bool insert(int x) {
    auto nit = s.lower_bound(std::make_pair(x+1, x+1));
    auto it = std::prev(nit);
    auto [l, u] = *it;
    auto [nl, nu] = *nit;
    if (l <= x && x <= u) return false;
    if (u == x-1) {
      if (nl == x+1) {
        s.erase(it);
        s.erase(nit);
        s.emplace(l, nu);
      } else {
        s.erase(it);
        s.emplace(l, x);
      }
    } else {
      if (nl == x+1) {
        s.erase(nit);
        s.emplace(x, nu);
      } else {
        s.emplace(x, x);
      }
    }
    return true;
  }

  int mex(int x = 0) const {
    auto [l, u] = *std::prev(s.lower_bound(std::make_pair(x+1, x+1)));
    if (l <= x && x <= u) {
      return u+1;
    } else {
      return x;
    }
  }
};
//u,d,r,l
void dfs(ll x,ll y,vvb& seen,ll pre_vx,ll pre_vy,vpll p,vvll& V){
    if(seen[x][y]){
        auto ok=[&](ll a,ll b){
            return (pre_vx==a&&pre_vy==b)||(pre_vx==a*-1&&pre_vy==b*-1);
        }

    }
    seen[x][y] = true;
    vll vx={1,1,-1,1},vy={1,-1,1,-1};
    rep(i,4){
        ll nx=x+vx[i],ny=y+vy[i];
        if(V[nx][ny]!=V[x][y]) continue;
        auto ok=[&](ll a,ll b,ll c,ll d){
            return (vx==a&&vy==b&&pre_vx==c&&pre_vy==d)||(vx==c&&vy==d&&pre_vx==a&&pre_vy==b);
        }
        if(ok(1,-1,1,1)){
            p[0]=mp(x,y);
        }
        if(ok(1,1,1,-1)){
            p[1]=mp(x,y);
        }
        if(ok(1,1,-1,1)){
            p[2]=mp(x,y);
        }
        if(ok(-1,1,1,1)){
            p[3]=mp(x,y);
        }
        dfs(x,y,seen,vx,vy,p,V);
    }
}
void Main () {
    ll N; cin>>N;
    vvll V(N+2,vll(N+2,-1));
    vector<vector<nekoset>> Vs(N+2,vector<nekoset>(N+2));
    rrep(i,N)rrep(j,N){
        char c; cin>>c;
        V[i][j]=(c=='R'?0:(c=='Y'?1:2));
    }
    vvb seen(N+2,vb(N+2,false));
    rrep(i,N)rrep(j,N){
        if(seen[i][j]) continue;
        dfs(i,j,seen,-1,-1,{{-1,-1},{-1,-1},{-1,-1},{-1,-1}},V);
    }
}