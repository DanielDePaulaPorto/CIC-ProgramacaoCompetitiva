// Aula 04 — A classe stack da STL
#include <bits/stdc++.h>
using namespace std;

int main() {
    stack<int> p;
    p.push(5);
    p.push(2);
    p.push(10);

    cout << p.top() << "\n";     // lê o topo
    p.pop();                     // remove o topo (não devolve nada!)
    cout << p.top() << " " << p.size() << "\n";
    cout << (p.empty() ? "vazia" : "tem coisa") << "\n";
    return 0;
}
