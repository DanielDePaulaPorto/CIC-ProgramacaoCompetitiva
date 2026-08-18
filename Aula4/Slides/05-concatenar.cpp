// Aula 04 — Concatenação de strings
#include <bits/stdc++.h>
using namespace std;

int main() {
    string a = "Progra";
    string b = "mação";
    string c = a + b;            // nova string
    c += " Competitiva";         // acrescenta no fim
    c = c + '!';                 // dá para somar um char também
    cout << c << "\n";
    return 0;
}
