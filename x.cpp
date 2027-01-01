#include<bits/stdc++.h>
using namespace std;
using ll = long long;

ll maxd = 0;
ll w  = 0, n = 0;

void solve (ll idx, vector<ll> &a, vector<ll> &b, ll d, ll v){
  if(v > w) return;
  if(idx == n){
    maxd = max(maxd, d);
    return;
  }
  
  solve(idx+1, a, b, d+a[idx], v+b[idx]);
  
  solve(idx+1, a, b, d, v);
  cout<<"satish";
}

int main (){
  cin>>n>>w;
  
  vector<ll> a(n), b(n);
  for(ll i = 0; i<n; i++){
    cin>>a[i]>>b[i];
  }
  
  ll d  = 0, v = 0;
  solve(0, a, b, d, v);

  cout<<maxd<<endl;
  
  return 0;
}