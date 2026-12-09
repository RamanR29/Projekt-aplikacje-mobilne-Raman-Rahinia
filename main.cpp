#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Zadanie {
    string nazwa;
    bool wykonane;
};

int main() {
    vector<Zadanie> zadania;
    int wybor;

    do {
        cout << "\n===== MENEDZER ZADAN =====\n";
        cout << "1. Dodaj zadanie\n";
        cout << "2. Wyswietl zadania\n";
        cout << "3. Oznacz zadanie jako wykonane\n";
        cout << "4. Usun zadanie\n";
        cout << "0. Wyjscie\n";
        cout << "Wybierz opcje: ";
        cin >> wybor;
        cin.ignore();

        if (wybor == 1) {
            Zadanie z;

            cout << "Podaj nazwe zadania: ";
            getline(cin, z.nazwa);

            z.wykonane = false;
            zadania.push_back(z);

            cout << "Dodano zadanie!\n";
        }
        else if (wybor == 2) {
            cout << "\nLista zadan:\n";

            if (zadania.empty()) {
                cout << "Brak zadan.\n";
            }

            for (int i = 0; i < zadania.size(); i++) {
                cout << i + 1 << ". "
                     << zadania[i].nazwa
                     << " - ";

                if (zadania[i].wykonane)
                    cout << "Wykonane\n";
                else
                    cout << "Do wykonania\n";
            }
        }
        else if (wybor == 3) {
            int nr;

            cout << "Podaj numer zadania: ";
            cin >> nr;

            if (nr > 0 && nr <= zadania.size()) {
                zadania[nr - 1].wykonane = true;
                cout << "Zadanie oznaczone jako wykonane!\n";
            }
            else {
                cout << "Nieprawidlowy numer zadania.\n";
            }
        }
        else if (wybor == 4) {
            int nr;

            cout << "Podaj numer zadania do usuniecia: ";
            cin >> nr;

            if (nr > 0 && nr <= zadania.size()) {
                zadania.erase(zadania.begin() + nr - 1);
                cout << "Usunieto zadanie!\n";
            }
            else {
                cout << "Nieprawidlowy numer zadania.\n";
            }
        }
        else if (wybor == 0) {
            cout << "Koniec programu.\n";
        }
        else {
            cout << "Nieprawidlowy wybor.\n";
        }

    } while (wybor != 0);

    return 0;
}
