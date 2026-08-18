// Aula 04 — O mesmo papel de pilha, com vector
#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> p;
    p.push_back(5);          // push
    p.push_back(2);
    int topo = p.back();     // top
    p.pop_back();            // pop

    cout << "topo era: " << topo << "\n";
    cout << "de brinde, o meio: " << p[0] << "\n";   // stack não deixa
    cout << (p.empty() ? "vazia" : "tem coisa") << "\n";
    return 0;
}
