// Aula 04 — Passar um vector para uma função: cópia x referência
#include <bits/stdc++.h>
using namespace std;

void porValor(vector<int> v)          { v[0] = 999; }  // COPIA tudo
void paraLer(const vector<int>& v)    { cout << v[0] << "\n"; }
void paraAlterar(vector<int>& v)      { v[0] = 999; }

int main() {
    vector<int> v = {1, 2, 3};

    porValor(v);
    cout << "depois de porValor:    " << v[0] << "\n";   // 1 — mexeu na cópia

    paraLer(v);

    paraAlterar(v);
    cout << "depois de paraAlterar: " << v[0] << "\n";   // 999
    return 0;
}
