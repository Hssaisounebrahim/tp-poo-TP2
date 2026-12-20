class Livre:
    def __init__(self, titre="Sans titre", auteur="Inconnu", annee=2026):
        self.titre = titre
        self.auteur = auteur
        self.annee = annee
        self.disponible = True

    def emprunter(self):
        self.disponible = False

    def rendre(self):
        self.disponible = True

    def afficher(self):
        if self.disponible:
            etat = "disponible"
        else:
            etat = "emprunte"
        print(f"{self.titre} - {self.auteur} ({self.annee}) : {etat}")


l1 = Livre("La Boite a merveilles", "Sefrioui", 1954)   # 3 arguments
l2 = Livre("Initiation a la POO", "Berka")              # 2 arguments
l3 = Livre()                                            # 0 argument
l4 = Livre("Clean Code", annee=2008)                    # argument nomme
l1.afficher()
l2.afficher()
l3.afficher()
l4.afficher()

