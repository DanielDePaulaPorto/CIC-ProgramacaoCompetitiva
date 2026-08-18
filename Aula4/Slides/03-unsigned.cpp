// Aula 04 — A armadilha do size() unsigned
//
// CUIDADO: o primeiro laço NÃO TERMINA em tempo útil. É o erro do slide.
// Rode com:  make debug F=03-unsigned    e dê Ctrl-C.
#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> v;   // vazio

    cout << "v.size() - 1 = " << v.size() - 1 << "\n";   // ~4 * 10^9, não -1

    // O laço errado (comentado para o arquivo poder ser rodado em paz):
    // for (int i = 0; i < v.size() - 1; i++) cout << v[i] << " ";

    // As duas saídas corretas:
    for (int i = 0; i < (int) v.size() - 1; i++) cout << v[i] << " ";
    for (int i = 0; i + 1 < (int) v.size(); i++) cout << v[i] << " ";

    cout << "os dois lacos corretos nao rodam nenhuma vez\n";
    return 0;
}
