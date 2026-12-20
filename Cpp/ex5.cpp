#include <iostream>
#include <string>
#include <stdexcept>                // pour invalid_argument
using namespace std;

class Livre {
private:
    string titre;
    string auteur;
    int annee;
    bool disponible;

public:
    Livre(string t, string a, int an) {
        if (t == "") {
            throw invalid_argument("le titre est vide");
        }
        if (an < 1450 || an > 2026) {
            throw invalid_argument("annee impossible : " + to_string(an));
        }
        titre = t;
        auteur = a;
        annee = an;
        disponible = true;
    }

    void emprunter() {
        disponible = false;
    }

    void rendre() {
        disponible = true;
    }

    void afficher() {
        cout << titre << " - " << auteur << " (" << annee << ")";
        if (disponible) {
            cout << " : disponible" << endl;
        } else {
            cout << " : emprunte" << endl;
        }
    }
};

int main() {
    Livre l1("La Boite a merveilles", "Sefrioui", 1954);
    l1.afficher();

    try {
        Livre l2("Le Passe simple", "Chraibi", 3054);
        l2.afficher();
    } catch (invalid_argument& e) {
        cout << "Livre refuse : " << e.what() << endl;
    }

    try {
        Livre l3("", "Martin", 2008);
        l3.afficher();
    } catch (invalid_argument& e) {
        cout << "Livre refuse : " << e.what() << endl;
    }
    return 0;
}
