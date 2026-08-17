#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    long long soma = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        soma += x;
    }
    cout << soma << "\n";
    return 0;
}
