# C++ スニペット一覧

対象: [`.vscode/cpp.code-snippets`](.vscode/cpp.code-snippets)（全 50 件）

## テンプレート（3 件）

| prefix | スニペット名 | 説明 |
| --- | --- | --- |
| `tmp` | `Print to console` | メインテンプレート（ACL対応・型エイリアス・マクロ・入出力オーバーロード） |
| `tmpy` | `tmpy` | yutoさんのテンプレート |
| `lpck` | `lpck` | 最小テンプレート（`bits/stdc++.h`・`ll`・`rep`・`main`） |

## 入力（21 件）

| prefix | スニペット名 | 説明 |
| --- | --- | --- |
| `ivec` | `inputvec` | 1次元vector入力 |
| `ivll` | `inputvll` | vll 1次元配列入力 |
| `i2vec` | `input2dvec` | 2次元vector(行列)入力 |
| `igrid` | `inputgrid` | 文字グリッド入力 |
| `ivpll` | `inputvpll` | pair配列入力 |
| `ivecs` | `inputtwovec` | 2配列の交互入力 |
| `iint` | `inputint` | int 1個入力 |
| `iints` | `inputtwoint` | int 2個入力 |
| `iintss` | `inputthreeint` | int 3個入力 |
| `istr` | `inputstring` | string 1個入力 |
| `ichar` | `inputchar` | char 1個入力 |
| `ill` | `inputll` | ll 1個入力 |
| `ills` | `inputtwoll` | ll 2個入力 |
| `illss` | `inputthreell` | ll 3個入力 |
| `idouble` | `inputdouble` | double 1個入力 |
| `idoubles` | `inputtwodouble` | double 2個入力 |
| `iugraph` | `iugraph` | 無向グラフ入力(0-indexed) |
| `idgraph` | `idgraph` | 有向グラフ入力(0-indexed) |
| `iuwgraph` | `iuwgraph` | 重み付き無向グラフ入力(0-indexed) |
| `idwgraph` | `idwgraph` | 重み付き有向グラフ入力(0-indexed) |
| `itree` | `itree` | 木入力(0-indexed) |

## アルゴリズム・データ構造（26 件）

| prefix | スニペット名 | 説明 |
| --- | --- | --- |
| `meguru_binary_search` | `meguru_binary_search` | めぐる式二分探索 / Meguru-style Binary Search : 条件を満たす境界のインデックスを二分探索で求める |
| `UF` | `uf` | Union-Find木 / Disjoint Set Union (Union-Find) : 要素のグループ併合と同一集合判定を行うデータ構造 |
| `segtree_template` | `segtree_template` | セグメント木（ACL用ひな形） / Segment Tree Template (ACL) : ACLのsegtreeに必要なモノイドの演算opと単位元eの定義 |
| `lazysegtree_template` | `lazysegtree_template` | 遅延セグメント木（ACL用ひな形） / Lazy Segment Tree Template (ACL) : ACLのlazy_segtreeに必要なop・e・mapping・composition・idの定義 |
| `iscross` | `iscross` | 線分交差判定 / Segment Intersection Check : 2つの線分同士が交わるかどうかを判定する |
| `nck` | `nck` | 二項係数（素朴） / Binomial Coefficient (nCk) : 重複なしの組み合わせnCkをMODの下で計算する |
| `Priority_Sum` | `Priority_Sum` | 上位・下位K個の和 / Priority Sum Structure : 集合内の小さい順・大きい順にK個の和を挿入・削除しながら管理するデータ構造 |
| `isPrime` | `isPrime` | 素数判定 / Primality Test : 試し割り法で整数が素数かどうかを判定する |
| `powmod` | `powmod` | 累乗（MOD） / Modular Exponentiation : xのy乗をMODで割った余りを計算する |
| `runlength` | `runlength` | ランレングス圧縮 / Run-Length Encoding : 文字列の連続する同じ文字を(文字, 個数)の組に圧縮する |
| `2DSegmentTree` | `2DSegmentTree` | 二次元セグメント木 / 2D Segment Tree : 一点更新と長方形区間[(h1,w1),(h2,w2))のモノイド積クエリを処理するデータ構造 |
| `2DCultivateSum` | `2DCultivateSum` | 二次元累積和 / 2D Cumulative Sum : 前処理後に長方形区間[x1,x2)*[y1,y2)の和をO(1)で求めるデータ構造 |
| `GCD` | `GCD` | 最大公約数 / Greatest Common Divisor (GCD) : ユークリッドの互除法で2つの整数の最大公約数を求める |
| `dijkstra` | `dijkstra` | ダイクストラ法 / Dijkstra's Algorithm : 優先度付きキューを用いて非負重み付きグラフの単一始点最短経路を求める |
| `factorize` | `factorize` | 素因数分解 / Prime Factorization : 試し割り法で整数を(素因数, 指数)の組に分解する |
| `enum_divisors` | `enum_divisors` | 約数列挙 / Divisor Enumeration : 整数の約数をすべて求めて昇順に返す |
| `fps_opt` | `fps_opt` | 形式的冪級数 / Formal Power Series (FPS) : modint998244353上で逆元・疎な乗除算・評価などを行うoptさんのFPSライブラリ |
| `Geometry` | `Geometry` | 幾何ライブラリ / Computational Geometry : 点・直線・線分・円・多角形や凸包・交点・最近点対などを扱う二次元幾何ライブラリ |
| `RollingHash` | `RollingHash` | ローリングハッシュ / Rolling Hash : 文字列の部分ハッシュ取得・結合・LCP計算を行うLuzhiledさんのライブラリ |
| `Compress-zaatsu` | `Compress-zaatsu` | 座標圧縮 / Coordinate Compression : 値集合をソート・重複排除して0始まりの連番に変換するLuzhiledさんのライブラリ |
| `nekoset_mex` | `nekoset_mex` | MEX管理データ構造 / nekoset (MEX) : 要素の挿入・削除・変更を行いながら指定値以上の最小非負整数(mex)を求める |
| `Mo` | `Mo` | Moのアルゴリズム / Mo's Algorithm : 区間クエリを平方分割で並べ替えてオフライン処理する |
| `Sousya` | `Sousya` | 操車場アルゴリズム / Shunting-yard Algorithm : 中置記法の数式を逆ポーランド記法へ変換する |
| `COM` | `COM` | 二項係数（前計算） / Binomial Coefficient (COM) : 階乗と逆元の前計算を用いてnCk mod pをO(1)で求める（mint必須） |
| `functional_graph` | `functional_graph` | Functional Graph閉路検出 / Cycle Detection in Functional Graph : Functional Graph上の閉路を検出・復元する (https://drken1215.hatenablog.com/entry/2024/06/09/231700) |
| `kth_root` | `kth_root` | K乗根（整数） / Integer K-th Root : 64ビット符号なし整数NのK乗根の切り捨てを求める (https://drken1215.hatenablog.com/entry/2024/07/07/020716) |
