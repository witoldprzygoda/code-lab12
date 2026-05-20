// Zadanie 5: funktor z akumulującym stanem.

#include <iostream>
#include <vector>
#include <map>
#include <algorithm>

// Klasa 'Histogram':
//   - prywatne pole std::map<int, int> o nazwie 'liczniki'
//     (klucz: wartość ze strumienia, wartość: liczba wystąpień)
//   - publiczny operator(int) zwiększający odpowiedni licznik o 1
//   - publiczna metoda pokaz() wypisująca pary "klucz : licznik" - każda w nowej linii


int main() {
    std::vector<int> v = {1, 3, 1, 2, 3, 1, 4, 2, 1};

    // Użyj std::for_each na wektorze przekazując mu obiekt Histogram().
    // Pamiętaj: for_each zwraca kopię funktora po przejściu - przypisz tę
    // wartość zwrotną do nowej zmiennej typu Histogram.


    // Wywołaj metodę pokaz() na tej zmiennej.

}

