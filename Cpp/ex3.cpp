#include <iostream>
#include <string>
using namespace std;

class Livre {
private:
    string titre;
    string auteur;
    int annee;
    bool disponible;

public:
    Livre(string t, string a, int an) {
        titre = t;
        auteur = a;
        annee = an;
        disponible = true;
    }

    Livre() {                       // constructeur par defaut
        titre = "Sans titre";
        auteur = "Inconnu";
        annee = 2026;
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
    Livre l2;                       // et PAS "Livre l2();"
    l1.afficher();
    l2.afficher();
    return 0;
}
