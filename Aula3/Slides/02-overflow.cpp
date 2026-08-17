#include <bits/stdc++.h>
using namespace std;

int main() {
    int a = 2000000000;
    int b = a + a;                    // estoura: nao da erro, nao da aviso
    long long c = (long long) a + a;  // certo

    cout << b << "\n";
    cout << c << "\n";

    // e a armadilha da multiplicacao:
    int x = 100000, y = 100000;
    cout << (long long)(x * y) << "\n";   // a conta ja estourou em int
    cout << (long long) x * y << "\n";    // certo
    return 0;
}
