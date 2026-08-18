// CSES 1645 — a solução óbvia, O(n^2). Correta, mas TLE com n = 2*10^5.
// Serve para conferir a resposta da sol.cpp em casos pequenos.
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    for (int i = 0; i < n; i++) {
        int resp = 0;
        for (int j = i - 1; j >= 0; j--)
            if (a[j] < a[i]) { resp = j + 1; break; }
        cout << resp << " ";
    }
    cout << "\n";
    return 0;
}
