#include <iostream>
using namespace std;

class Boite {
private:
    double longueur;
    double largeur;
    double hauteur;
    static int nbBoites;

public:
    Boite(double l = 0.0, double L = 0.0, double h = 0.0)
        : longueur(l), largeur(L), hauteur(h)
    {
        nbBoites++;
        cout << "Boite cree. Nombre total de boites : " << nbBoites << endl;
    }
    ~Boite() {
        nbBoites--;
        cout << "Boite detruite. Nombre total de boites restantes : " << nbBoites << endl;
    }
    static int getNombreBoites() {
        return nbBoites;
    }
    void afficher() const {
        cout << "Boite [L=" << longueur
             << ", l=" << largeur
             << ", h=" << hauteur << "]" << endl;
    }
};
int Boite::nbBoites = 0;
int main() {
    Boite b1(2.0, 3.0, 4.0);
    Boite b2(5.0, 6.0, 7.0);
    Boite b3;

    cout << endl << "Affichage des boites" << endl;
    b1.afficher();
    b2.afficher();
    b3.afficher();

    cout << endl << "Nombre total de boites via la methode statique : "
         << Boite::getNombreBoites() << endl;
    return 0;
}
