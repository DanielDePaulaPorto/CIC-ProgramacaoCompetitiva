// Aula 04 — Parênteses balanceados: a aplicação clássica da pilha
#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    vector<char> p;
    bool ok = true;
    for (char c : s) {
        if (c == '(' || c == '[') p.push_back(c);
        else {
            if (p.empty()) { ok = false; break; }
            char abre = p.back(); p.pop_back();
            if (c == ')' && abre != '(') ok = false;
            if (c == ']' && abre != '[') ok = false;
        }
    }
    cout << (ok && p.empty() ? "SIM" : "NAO") << "\n";
    return 0;
}
