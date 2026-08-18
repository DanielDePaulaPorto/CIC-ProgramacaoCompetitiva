// Aula 04 — string é um vector de caracteres
#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "abc";
    s += 'd';                  // igual a push_back
    char ultimo = s.back();
    s.pop_back();

    cout << s << "\n";
    cout << "ultimo era: " << ultimo << "\n";
    cout << "tamanho: " << s.size() << "\n";
    for (char c : s) cout << c << ".";
    cout << "\n";
    return 0;
}
