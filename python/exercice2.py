class Livre:
    def __init__(self, titre, auteur, annee):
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


l1 = Livre("La Boite a merveilles", "Sefrioui", 1954)
l2 = Livre("Le Passe simple", "Chraibi", 1954)
l3 = Livre("Clean Code", "Martin", 2008)

l2.emprunter()
l1.afficher()
l2.afficher()
l3.afficher()

