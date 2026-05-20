#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

struct Student {
    std::string imie;
    int ocena;     // 2..5
};

int main() {
    std::vector<Student> grupa = {
        {"Ala", 4}, {"Bartek", 3}, {"Celina", 5},
        {"Damian", 2}, {"Ewa", 4}, {"Filip", 5}
    };

    // 1: posortuj 'grupa' MALEJĄCO po ocenie (std::sort + lambda-komparator)

    // 2: policz studentów z oceną >= 4 (std::count_if + lambda-predykat)
    int zdolnych = /* tutaj kod */;

    // 3: znajdź pierwszego studenta z oceną == 2 (std::find_if),
    //         wypisz jego imię lub "brak", jeśli nie znaleziono

    for (const auto& s : grupa) std::cout << s.imie << ": " << s.ocena << "\n";
    std::cout << "Z oceną >= 4: " << zdolnych << "\n";
}
