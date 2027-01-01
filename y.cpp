#include<bits/stdc++.h>
using namespace std;

int maxd = 0, maxv = 0;
int w  = 0, n = 0;

void solve (int idx, vector<int> &a, vector<int> &b, int &d, int &v){
  if(v > w) return;
  if(idx == n){
    maxd = max(maxd, d);
    return;
  }

  d+=a[idx];
  v+=b[idx];
  
  solve(idx+1, a, b, d, v);

  d-=a[idx];
  v-=b[idx];
  
  solve(idx+1, a, b, d, v);
  
}

int main (){
  cin>>n>>w;
  
  vector<int> a(n), b(n);
  for(int i = 0; i<n; i++){
    cin>>a[i]>>b[i];
  }
  
  int d  = 0, v = 0;
  solve(0, a, b, d, v);
  cout<<maxd<<endl;
  
  return 0;
}
