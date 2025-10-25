#include <iostream>
#include <string>
using namespace std;

class employe {
protected:
    string nom;
    int id;
    float salairedebase;
public:
    employe(string n, int i, float s) : nom(n), id(i), salairedebase(s) {}
    virtual void afficherinfos() {
        cout << "nom: " << nom << ", id: " << id << ", salaire de base: " << salairedebase << endl;
    }
    virtual ~employe() {}
};

class permanent : public employe {
private:
    float primeannuelle;
public:
    permanent(string n, int i, float s, float prime) : employe(n, i, s), primeannuelle(prime) {}
    void afficherinfos() override {
        cout << "nom: " << nom << ", id: " << id << ", salaire de base: " << salairedebase
             << ", prime annuelle: " << primeannuelle << endl;
    }
};

class contractuel : public employe {
private:
    int dureecontrat;
    float tauxhoraire;
public:
    contractuel(string n, int i, float s, int duree, float taux) 
        : employe(n, i, s), dureecontrat(duree), tauxhoraire(taux) {}
    float calculersalairemensuel(int heures) {
        return tauxhoraire * heures;
    }
    void afficherinfos() override {
        cout << "nom: " << nom << ", id: " << id << ", salaire de base: " << salairedebase
             << ", duree contrat: " << dureecontrat << " mois"
             << ", taux horaire: " << tauxhoraire << endl;
    }
};

int main() {
    employe* tab[3];

    tab[0] = new permanent("oussama", 1, 5000, 1200);
    tab[1] = new contractuel("ali", 2, 0, 6, 100);
    tab[2] = new permanent("fatima", 3, 6000, 1500);

    for (int i = 0; i < 3; i++) {
        tab[i]->afficherinfos();
    }

    for (int i = 0; i < 3; i++) {
        delete tab[i];
    }

    return 0;
}
