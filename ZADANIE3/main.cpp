#include <iostream>
#include <functional>

// 1: zwróć lambdę, która przy każdym wywołaniu zwraca kolejną liczbę
// całkowitą zaczynając od 'start'. Wymagane: init capture (C++14)
// w stylu [licznik = start] + 'mutable'.
std::function<int()> stworz_licznik(int start) {
    // kod 
}

// 2: lambda 'wypisz_pare' przyjmuje DWA argumenty DOWOLNEGO typu
// (auto a, auto b - generic lambda, C++14) i wypisuje je oddzielone przecinkiem.
auto wypisz_pare = /* kod */;

int main() {
    auto licz1 = stworz_licznik(10);
    auto licz2 = stworz_licznik(100);

    std::cout << licz1() << " " << licz1() << " " << licz1() << "\n";  // 10 11 12
    std::cout << licz2() << "\n";                                       // 100
    std::cout << licz1() << "\n";                                       // 13 - własny stan!

    wypisz_pare(1, "jeden");
    wypisz_pare(3.14, 42);
    wypisz_pare(std::string("foo"), std::string("bar"));
}
