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
    Livre original("Clean Code", "Martin", 2008);
    Livre copie = original;         // copie : un DEUXIEME livre
    Livre& meme = original;         // reference : un autre NOM pour le meme livre

    copie.emprunter();
    cout << "Apres copie.emprunter() :" << endl;
    cout << "  original : "; original.afficher();
    cout << "  copie    : "; copie.afficher();

    meme.emprunter();
    cout << "Apres meme.emprunter() :" << endl;
    cout << "  original : "; original.afficher();
    return 0;
}
