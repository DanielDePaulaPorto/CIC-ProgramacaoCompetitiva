#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pii pair<int,int>
#define mp make_pair
#define pb push_back
#define endl '\n'
#define FASTIO ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
using namespace std;

int alg_2sum(vector<int> v, int s)
{
  int n = v.size();
  int l = 0;
  int r = n-1;
  while(l < r)
  {
    if(v[l]+v[r] < s)
      l++;
    else
    {
      if(v[l]+v[r] > s)
        r--;
      else
        return 1;
    }
  }
  return -1;
}

int main(){
    FASTIO
    vector<int> v = {1,10,20,50,6,6,60,80,85,120};
  int s = 100;

    cout << alg_2sum(v, 10) << endl;

    return 0;
}