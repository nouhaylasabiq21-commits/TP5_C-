#include <iostream>
#include <string>
using namespace std;

class Utilisateur {
private:
    string nom;
    string role;
    static int nbUtilisateursConnectes;

public:
    Utilisateur(const string& n, const string& r) : nom(n), role(r) {
        nbUtilisateursConnectes++;
        cout << "Utilisateur " << nom << " connecte. "
             << "Nombre d'utilisateurs connectes : "
             << nbUtilisateursConnectes << endl;
    }
    ~Utilisateur() {
        nbUtilisateursConnectes--;
        cout << "Utilisateur " << nom << " deconnecte "
             << "Nombre d'utilisateurs connectes : "
             << nbUtilisateursConnectes << endl;
    }
    static int getNbUtilisateursConnectes() {
        return nbUtilisateursConnectes;
    }
    void afficher() const {
        cout << "Utilisateur : " << nom << " | Role : " << role << endl;
    }
};
int Utilisateur::nbUtilisateursConnectes = 0;
int main() {
    Utilisateur u1("Alice", "admin");
    Utilisateur u2("Bob", "visiteur");
    Utilisateur u3("Charlie", "visiteur");

    cout << endl << "Nombre actuel d'utilisateurs connectes" << endl;
    cout << "Connectes : " << Utilisateur::getNbUtilisateursConnectes() << endl;

    cout << endl << "Affichage des utilisateurs" << endl;
    u1.afficher();
    u2.afficher();
    u3.afficher();
    return 0;
}
