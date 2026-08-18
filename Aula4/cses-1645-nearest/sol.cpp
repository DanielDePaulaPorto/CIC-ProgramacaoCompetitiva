// CSES 1645 — Nearest Smaller Values
// Aula 04 — o exercício resolvido: pilha monotônica, O(n) amortizado.
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> a(n);
    vector<int> st;                 // guarda ÍNDICES, não valores

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        while (!st.empty() && a[st.back()] >= a[i])
            st.pop_back();
        cout << (st.empty() ? 0 : st.back() + 1) << " ";
        st.push_back(i);
    }
    cout << "\n";
    return 0;
}
