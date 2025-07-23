#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pii pair<int,int>
#define mp make_pair
#define pb push_back
#define endl '\n'
#define FASTIO ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
using namespace std;

// Algoritmo de Kadane
int maxSubarraySum(vector<int> &arr) {
  int res = arr[0];
  int maxEnding = arr[0];
  for (int i = 1; i < arr.size(); i++) {
    maxEnding = max(maxEnding + arr[i], arr[i]);
    res = max(res, maxEnding);
  }
  return res;
}

int main() {
  FASTIO
  vector<int> arr = {2, 3, -8, 7, -1, 2, 3};
  cout << maxSubarraySum(arr);
  return 0;
}
