
void huazoLiber() {
    int id;
    cout << "Shkruani ID e librit qe deshironi te huazoni: ";
    cin >> id;

    for (int i = 0; i < librat.size(); i++) {
        if (librat[i].id == id) {
            if (!librat[i].iHuazuar) {
                librat[i].iHuazuar = true;
                cout << "Libri u huazua me sukses!\n";
            } else {
                cout << "Libri eshte i huazuar!\n";
            }
            return;
        }
    }

    cout << "Libri nuk u gjet!\n";
}
