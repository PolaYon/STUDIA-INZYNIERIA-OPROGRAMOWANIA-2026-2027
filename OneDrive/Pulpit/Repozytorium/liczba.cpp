#include <iostream>

int main() {
    int liczba;

    if (std::cin >> liczba) {
        std::cout << liczba << '\n';
    }

    return 0;
}

bool czy_doskonala(int n) {
    if (n <= 1) {
        return false;
    }

    int suma_dzielnikow = 1;
    for (int d = 2; d * d <= n; ++d) {
        if (n % d == 0) {
            suma_dzielnikow += d;
            int drugi_dzielnik = n / d;
            if (drugi_dzielnik != d) {
                suma_dzielnikow += drugi_dzielnik;
            }
        }
    }

    return suma_dzielnikow == n;
}