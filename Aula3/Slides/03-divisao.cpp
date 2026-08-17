// Aula 03 · divisao inteira — a pegadinha de quem vem de Python.
#include <iostream>
using namespace std;

int main() {
    cout << 7 / 2 << "\n";     // 3   (em Python: 7//2 == 3)
    cout << -7 / 2 << "\n";    // -3  (em Python: -7//2 == -4)
    cout << 7 % 2 << "\n";     // 1
    cout << 7 / 2.0 << "\n";   // 3.5

    // divisao para cima, sem ceil:
    long long a = 1000000000, b = 3;
    cout << (a + b - 1) / b << "\n";
    return 0;
}
