// Aula 04 — A list da STL: o que ela tem e o que falta nela
#include <bits/stdc++.h>
#include <list>          // alguns compiladores não trazem list no bits/stdc++.h
using namespace std;

int main() {
    list<int> L;
    L.push_back(30);
    L.push_front(10);      // isso o vector não faz barato
    L.push_back(40);
    L.pop_back();

    // L[2];               // NÃO existe: sem acesso por índice

    for (int x : L) cout << x << " ";
    cout << "\ntamanho: " << L.size() << "\n";
    return 0;
}
