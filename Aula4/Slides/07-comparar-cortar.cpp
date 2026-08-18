// Aula 04 — Comparar e cortar strings
#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "abacate", a = "casa", b = "cavalo";

    if (s == "abacate") cout << "compara CONTEUDO\n";
    if (a < b)          cout << a << " vem antes de " << b << "\n";

    string pedaco = s.substr(2, 3);   // 3 caracteres a partir da posição 2
    cout << "substr(2,3): " << pedaco << "\n";

    size_t pos = s.find("ba");
    if (pos == string::npos) cout << "nao achei\n";
    else                     cout << "achei na posicao " << pos << "\n";
    return 0;
}
