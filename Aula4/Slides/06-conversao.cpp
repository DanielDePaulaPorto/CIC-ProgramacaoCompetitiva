// Aula 04 — Número vira texto, texto vira número
#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = to_string(1234);     // "1234"
    int    n = stoi("1234");        // 1234
    long long g = stoll("12345678901");

    int soma = 0;
    for (char c : s) soma += c - '0';   // 1+2+3+4

    cout << s << " " << n << " " << g << "\n";
    cout << "soma dos digitos: " << soma << "\n";
    return 0;
}
