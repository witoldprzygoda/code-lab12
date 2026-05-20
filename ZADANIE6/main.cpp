// Zadanie 6: std::bind z placeholders i std::ref.

#include <iostream>
#include <list>
#include <algorithm>
#include <functional>

// Funkcja globalna 'pomnoz_i_wypisz':
//   - parametry: std::ostream& out, int mnoznik, int x
//   - działanie: wypisuje na 'out' iloczyn mnoznik*x poprzedzony znakiem spacji


int main() {
    using std::placeholders::_1;

    std::list<int> l = {1, 2, 3, 4, 5};

    // Użyj std::for_each na liście. Zamiast bezpośredniego wskazania funkcji,
    // zbuduj obiekt funkcyjny przez std::bind wiążąc:
    //   - pierwszy argument 'pomnoz_i_wypisz' z std::cout (przez std::ref)
    //   - drugi argument ze stałą wartością 3
    //   - w miejsce trzeciego argumentu wstaw placeholder _1


    std::cout << "\n";
}

