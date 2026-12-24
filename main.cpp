#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <limits>
using namespace std;

struct Libri {
    int id;
    string titulli;
    string autori;
    bool iHuazuar = false;
};

vector<Libri> librat;
bool lexoNumer(int& numer, const string& mesazhi) {
    cout << mesazhi;

    if (!(cin >> numer)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "Input i pavlefshem! Shkruaj nje numer.\n";
        return false;
    }

    return true;
}

void shtoLiber() {
    Libri l;
if (!lexoNumer(l.id, "ID: ")) {
    return;
}

cin.ignore(numeric_limits<streamsize>::max(), '\n');

    for (int i = 0; i < librat.size(); i++) {
        if (librat[i].id == l.id) {
            cout << "Ky ID ekziston! Provo nje ID tjeter.\n";
            return;
        }
    }

    cout << "Titulli: ";
    getline(cin, l.titulli);

    cout << "Autori: ";
    getline(cin, l.autori);

    librat.push_back(l);
    cout << "Libri u shtua me sukses!\n";
}

void shfaqLibrat() {
    if (librat.empty()) {
        cout << "Nuk ka libra ne biblioteke!\n";
        return;
    }

    cout << "\n--- LISTA E LIBRAVE ---\n\n";

    cout << left
         << setw(6) << "ID"
         << setw(25) << "Titulli"
         << setw(25) << "Autori"
         << "Statusi\n";

    cout << string(75, '-') << endl;

    for (const auto& l : librat) {
        cout << left
             << setw(6) << l.id
             << setw(25) << l.titulli
             << setw(25) << l.autori
             << (l.iHuazuar ? "I huazuar" : "Ne dispozicion")
             << endl;
    }

    cout << string(75, '-') << endl;
    cout << "Gjithsej libra: " << librat.size() << endl;
}

void kerkoLiber() {
    int id;
    if (!lexoNumer(id, "Shkruaj ID: ")) {
    return;
}

    for (const auto& l : librat) {
        if (l.id == id) {
            cout << l.titulli << " - " << l.autori << "\n";
            return;
        }
    }
    cout << "Libri nuk u gjet!\n";
}

void huazoLiber() {
    int id;
if (!lexoNumer(id, "Shkruaj ID e librit: ")) {
    return;
}

    for (auto& l : librat) {
        if (l.id == id) {
            if (!l.iHuazuar) {
                l.iHuazuar = true;
                cout << "Libri u huazua me sukses!\n";
            } else {
                cout << "Libri eshte i huazuar!\n";
            }
            return;
        }
    }
    cout << "Libri nuk u gjet!\n";
}

void ktheLiber() {
    int id;
    if (!lexoNumer(id, "Shkruaj ID e librit: ")) {
    return;
}

    for (auto& l : librat) {
        if (l.id == id) {
            if (l.iHuazuar) {
                l.iHuazuar = false;
                cout << "Libri u kthye me sukses!\n";
            } else {
                cout << "Libri nuk eshte i huazuar!\n";
            }
            return;
        }
    }
    cout << "Libri nuk u gjet!\n";
}

void fshijLiber() {
    int id;
    if (!lexoNumer(id, "Shkruaj ID e librit: ")) {
    return;
}

    for (int i = 0; i < librat.size(); i++) {
        if (librat[i].id == id) {
            librat.erase(librat.begin() + i);
            cout << "Libri u fshi!\n";
            return;
        }
    }
    cout << "Libri nuk u gjet!\n";
}

int main() {
    int zgjedhja = -1;
   

    do {
       cout << "\n====================================\n";
cout << "       SISTEMI I BIBLIOTEKES\n";
cout << "====================================\n";
cout << "  [1] Shto liber\n";
cout << "  [2] Shfaq librat\n";
cout << "  [3] Kerko liber\n";
cout << "  [4] Huazo liber\n";
cout << "  [5] Kthe liber\n";
cout << "  [6] Fshij liber\n";
cout << "------------------------------------\n";
cout << "  [0] Dil nga programi\n";
cout << "====================================\n";
if (!lexoNumer(zgjedhja, "Zgjedhja: ")) {
    zgjedhja = -1;
    continue;
}

        switch (zgjedhja) {
            case 1: shtoLiber(); break;
            case 2: shfaqLibrat(); break;
            case 3: kerkoLiber(); break;
            case 4: huazoLiber(); break;
            case 5: ktheLiber(); break;
            case 6: fshijLiber(); break;
            case 0: cout << "Mirupafshim!\n"; break;
            default: cout << "Zgjedhje e gabuar!\n";
        }

    } while (zgjedhja != 0);

    
    return 0;
}
