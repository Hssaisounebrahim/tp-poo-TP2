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
    Livre l2("Le Passe simple", "Chraibi", 1954);
    Livre l3("Clean Code", "Martin", 2008);

    l2.emprunter();
    l1.afficher();
    l2.afficher();
    l3.afficher();

    // Etape 3 : decommenter -> erreur de compilation (titre est private)
    // l1.titre = "Autre";
    return 0;
}
