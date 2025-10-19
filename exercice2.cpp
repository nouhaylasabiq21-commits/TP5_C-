#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Produit {
private:
    string nom;
    float prixHT;
    static float tauxTVA;

public:
    Produit(const string& n, float prix) : nom(n), prixHT(prix) {}
    float getPrixTTC() const {
        return prixHT * (1.0f + tauxTVA / 100.0f);
    }
    static void modifierTVA(float nouveauTaux) {
        tauxTVA = nouveauTaux;
    }

    void afficher() const {
        cout << "Produit : " << nom
             << " Prix HT : " << prixHT
             << " Prix TTC : " << fixed << setprecision(2)
             << getPrixTTC() << endl;
    }
};

float Produit::tauxTVA = 20.0f;
int main() {
    Produit p1("Stylo", 2.0f);
    Produit p2("Cahier", 5.0f);
    Produit p3("Livre", 12.0f);

    cout << "Prix TTC avec TVA initiale (20%)" << endl;
    p1.afficher();
    p2.afficher();
    p3.afficher();

    cout << endl << "Modification du taux de TVA a 10%" << endl;
    Produit::modifierTVA(10.0f);

    cout << "Prix TTC après modification de la TVA" << endl;
    p1.afficher();
    p2.afficher();
    p3.afficher();
    return 0;
}
