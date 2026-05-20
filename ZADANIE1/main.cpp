#include <iostream>
#include <vector>

int main() {
    int suma = 0;
    std::vector<int> liczby = {1, 2, 3, 4, 5};

    // napisz lambda 'pokaz_kopie' - przechwyć 'suma' PRZEZ WARTOŚĆ,
    // bez argumentów, wypisuje przechwyconą wartość
    auto pokaz_kopie = /* tutaj definicja */;

    // napisz lambda 'dodaj' - przechwyć 'suma' PRZEZ REFERENCJĘ,
    // przyjmuje int x, dodaje x do suma
    auto dodaj = /* tutaj definicja */;

    pokaz_kopie();                       // oczekiwane: 0

    for (int x : liczby) dodaj(x);

    pokaz_kopie();                       // dalej 0 (!) - to jest sedno zadania
    std::cout << "suma = " << suma;      // 15
}
