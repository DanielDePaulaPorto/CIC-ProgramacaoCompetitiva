// Aula 04 — cin lê palavra; getline lê a linha inteira
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    cin.ignore();          // consome o \n que sobrou — sem isso o getline vem vazio

    for (int i = 0; i < n; i++) {
        string linha;
        getline(cin, linha);
        cout << "[" << linha << "]\n";
    }
    return 0;
}
