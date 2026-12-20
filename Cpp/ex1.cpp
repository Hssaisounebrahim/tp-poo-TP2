#include <iostream>
#include <string>
using namespace std;

class Livre {
public:
    string titre;
    string auteur;
    int annee;
};

int main() {
    Livre l1;
    l1.titre = "La Boite a merveilles";
    l1.auteur = "Sefrioui";
    l1.annee = 1954;

    Livre l2;
    l2.titre = "Le Passe simple";
    l2.auteur = "Chraibi";
    l2.annee = 1954;   // etape 2 : sans cette ligne, l'annee est une valeur indeterminee

    Livre l3;          // etape 3
    l3.titre = "Clean Code";
    l3.auteur = "Martin";
    l3.annee = 2008;

    cout << l1.titre << " - " << l1.auteur << " (" << l1.annee << ")" << endl;
    cout << l2.titre << " - " << l2.auteur << " (" << l2.annee << ")" << endl;
    cout << l3.titre << " - " << l3.auteur << " (" << l3.annee << ")" << endl;
    return 0;
}
