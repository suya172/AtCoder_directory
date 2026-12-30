#include <bits/stdc++.h>
using namespace std;
int main(){
  int N; cin>>N;
  int M=0,hoge=1;
  while(hoge<N){
    hoge*=2;
    M++;
  }
  cout<<M<<'\n';
  vector<vector<int>> V(M);
  for(int i=0;i<N;i++){
    for(int j=0;j<M;j++){
      if(i&(1<<j)) V[j].push_back(i);
    }
  }
  for(auto& v:V){
    cout<<v.size()<<' ';
    for(int i=0;i<v.size();i++) cout<<v[i]+1<<' ';
    cout<<endl;
  }
  string S; cin>>S;
  hoge=1;
  int ans=0;
  for(auto& c:S){
    if(c=='1') ans+=hoge;
    hoge*=2;
  }
  cout<<ans+1<<endl;
}