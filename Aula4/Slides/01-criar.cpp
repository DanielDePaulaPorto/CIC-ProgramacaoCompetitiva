// Aula 04 — As quatro formas de criar um vector
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 4;

    vector<int> v;               // vazio
    vector<int> u(n);            // n posições, todas com 0
    vector<int> w(n, -1);        // n posições, todas com -1
    vector<int> z = {3, 17, 2};  // já com esses valores

    v.push_back(7);

    cout << "v: "; for (int x : v) cout << x << " "; cout << "\n";
    cout << "u: "; for (int x : u) cout << x << " "; cout << "\n";
    cout << "w: "; for (int x : w) cout << x << " "; cout << "\n";
    cout << "z: "; for (int x : z) cout << x << " "; cout << "\n";
    return 0;
}
