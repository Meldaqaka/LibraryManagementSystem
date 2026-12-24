
#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Libri {
    int id;
    string titulli;
    string autori;
    bool iHuazuar = false;
};

vector<Libri> librat;

void shtoLiber() {
    Libri l;
    cout << "ID: ";
    cin >> l.id;
    cin.ignore();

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
    for (const auto& l : librat) {
        cout << l.id << " - " << l.titulli
             << " - " << l.autori
             << (l.iHuazuar ? " (I huazuar)" : " (Ne dispozicion)")
             << "\n";
    }
}

void kerkoLiber() {
    int id;
    cout << "Shkruaj ID: ";
    cin >> id;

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
    cout << "Shkruaj ID e librit: ";
    cin >> id;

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
    cout << "Shkruaj ID e librit: ";
    cin >> id;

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
    cout << "Shkruaj ID e librit: ";
    cin >> id;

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
    int zgjedhja;

    do {
        cout << "\n--- SISTEMI I BIBLIOTEKES ---\n";
        cout << "1. Shto liber\n";
        cout << "2. Shfaq librat\n";
        cout << "3. Kerko liber\n";
        cout << "4. Huazo liber\n";
        cout << "5. Kthe liber\n";
        cout << "6. Fshij liber\n";
        cout << "0. Dil\n";
        cout << "Zgjedhja: ";
        cin >> zgjedhja;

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

    cout << "yes" ;
    return 0;
}
